// 功能：初始化 NVM 配置数据库：生成 bw_conf0/1.db 路径、校验并修复双页、按软件版本决定是否恢复默认、解析外部配置，并加载或生成蓝牙 MAC 地址。
// 名称：FUN_000325b0
// 地址：0x325b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000325b0(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  FILE *__stream;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_2b0;
  undefined4 local_2ac;
  timespec atStack_2a8 [2];
  undefined1 local_297;
  byte local_1f4;

  pcVar1 = (char *)get_global_config(1);
  strcpy(&DAT_000e9198,pcVar1);
  pcVar1 = (char *)get_global_config(1);
  strcpy(&DAT_000e91d8,pcVar1);
  sVar2 = strlen(&DAT_000e9198);
  builtin_strncpy(&DAT_000e9198 + sVar2,"bw_c",4);
  builtin_strncpy(&DAT_000e919c + sVar2,"onf0",4);
  builtin_strncpy(&DAT_000e91a0 + sVar2,".db",4);
  sVar2 = strlen(&DAT_000e91d8);
  builtin_strncpy(&DAT_000e91d8 + sVar2,"bw_c",4);
  builtin_strncpy(&DAT_000e91dc + sVar2,"onf1",4);
  builtin_strncpy(&DAT_000e91e0 + sVar2,".db",4);
  bw_debug(0,"nvm_init,path:%s,%s",&DAT_000e9198,&DAT_000e91d8);
  iVar3 = access(&DAT_000e9198,4);
  if ((iVar3 == 0) || (iVar3 = access(&DAT_000e91d8,4), iVar3 == 0)) {
    iVar3 = FUN_000321c4(1);
    if (iVar3 == 0) {
      bw_debug(0,"DB_PAGE_0 corrupted");
      memset(&DAT_000e9218,0,0x290);
      iVar3 = FUN_000321c4(2);
      if (iVar3 == 0) {
        bw_debug(0,"DB_PAGE_1 corrupted");
        memset(&DAT_000e9218,0,0x290);
      }
      else {
        bw_debug(0,"DB_PAGE_1 => DB_PAGE_0");
        iVar3 = FUN_000322b4(1);
joined_r0x00032780:
        if (iVar3 != 0) goto LAB_0003265e;
      }
      goto LAB_0003267a;
    }
    iVar3 = FUN_000321c4(2);
    if (iVar3 == 0) {
      bw_debug(0,"DB_PAGE_1 corrupted");
      memset(&DAT_000e9218,0,0x290);
      iVar3 = FUN_000321c4(1);
      if (iVar3 != 0) {
        bw_debug(0,"DB_PAGE_0 => DB_PAGE_1");
        iVar3 = FUN_000322b4(2);
        goto joined_r0x00032780;
      }
      goto LAB_0003267a;
    }
LAB_0003265e:
    if (DAT_000e922c != 0x274) {
      bw_debug(0,"swver:[%d->%d],restore db",DAT_000e922c,0x274);
      goto LAB_0003267a;
    }
    bw_debug(0,"swver:[%d]");
    theAPP._0_4_ = &DAT_000e9218;
    pcVar1 = (char *)get_global_config(0);
    if (*pcVar1 == '\0') goto LAB_00032698;
    memcpy(atStack_2a8,&DAT_000e9218,0x290);
    uVar4 = get_global_config(0);
    parse_config_file(atStack_2a8,uVar4);
  }
  else {
    bw_debug(0,"app_nvm_init:production mode");
    pcVar1 = (char *)get_global_config(1);
    mkdir(pcVar1,0x1ff);
LAB_0003267a:
    FUN_00032350();
    theAPP._0_4_ = &DAT_000e9218;
    pcVar1 = (char *)get_global_config(0);
    if (*pcVar1 == '\0') goto LAB_00032698;
    memcpy(atStack_2a8,&DAT_000e9218,0x290);
    uVar4 = get_global_config(0);
    parse_config_file(atStack_2a8,uVar4);
    pcVar1 = (char *)get_global_config(0x15);
    if (((*pcVar1 == '\0') || (pcVar1 = (char *)get_global_config(0x15), *pcVar1 != '0')) ||
       (pcVar1[1] != '\0')) {
      pcVar1 = (char *)get_global_config(0x15);
      if (((*pcVar1 != '\0') && (pcVar1 = (char *)get_global_config(0x15), *pcVar1 == '1')) &&
         (pcVar1[1] == '\0')) {
        local_1f4 = local_1f4 | 1;
      }
    }
    else {
      local_1f4 = local_1f4 & 0xfe;
    }
  }
  iVar3 = memcmp(atStack_2a8,&DAT_000e9218,0x290);
  if (iVar3 != 0) {
    memcpy(&DAT_000e9218,atStack_2a8,0x290);
    FUN_00032508();
  }
LAB_00032698:
  if ((short)DAT_000e92e0 == 1) {
    pcVar1 = (char *)get_global_config(6);
    local_2b0 = 0;
    local_2ac = (uint)local_2ac._2_2_ << 0x10;
    if (((*pcVar1 != '\0') && (iVar3 = access(pcVar1,4), iVar3 == 0)) &&
       (__stream = fopen(pcVar1,"r"), __stream != (FILE *)0x0)) {
      sVar2 = fread(atStack_2a8,0x11,1,__stream);
      if (sVar2 == 1) {
        local_297 = 0;
        iVar3 = colon_str_to_bd_addr(atStack_2a8,&local_2b0);
        if (iVar3 == 0) {
          local_2ac = local_2ac & 0xffff0000;
          local_2b0 = 0;
        }
        else {
          bw_debug(0,"use_vendor_mac_address");
          local_2b0 = CONCAT13(local_2b0._3_1_,0x300ddc);
        }
        fclose(__stream);
      }
    }
    iVar3 = mem_is_zero(&local_2b0,6);
    if ((iVar3 != 0) || ((local_2b0 == -1 && ((short)local_2ac == -1)))) {
      iVar3 = mem_is_zero(&DAT_000e9230,6);
      if (((iVar3 == 0) && ((DAT_000e9230 != -1 || (_DAT_000e9234 != -1)))) &&
         ((DAT_000e9230 != -0x65bce300 || ((_DAT_000e9234 & 0xffff) != 0x4103)))) {
        local_2ac = CONCAT22(local_2ac._2_2_,_DAT_000e9234);
        local_2b0 = DAT_000e9230;
      }
      else {
        clock_gettime(1,atStack_2a8);
        srand(atStack_2a8[0].tv_nsec);
        local_2b0 = CONCAT13(local_2b0._3_1_,0x300ddc);
        uVar5 = rand();
        iVar3 = rand();
        uVar7 = uVar5 & 0xf;
        if (-1 < (int)-uVar5) {
          uVar7 = -(-uVar5 & 0xf);
        }
        bVar6 = (byte)iVar3 & 0xf;
        if (-1 < -iVar3) {
          bVar6 = -((byte)-iVar3 & 0xf);
        }
        local_2b0 = CONCAT13(bVar6 & 0xf | (byte)(uVar7 << 4),(undefined3)local_2b0);
        uVar5 = rand();
        iVar3 = rand();
        uVar7 = uVar5 & 0xf;
        if (-1 < (int)-uVar5) {
          uVar7 = -(-uVar5 & 0xf);
        }
        bVar6 = (byte)iVar3 & 0xf;
        if (-1 < -iVar3) {
          bVar6 = -((byte)-iVar3 & 0xf);
        }
        local_2ac = CONCAT31(local_2ac._1_3_,bVar6 & 0xf | (byte)(uVar7 << 4));
        uVar5 = rand();
        iVar3 = rand();
        uVar7 = uVar5 & 0xf;
        if (-1 < (int)-uVar5) {
          uVar7 = -(-uVar5 & 0xf);
        }
        bVar6 = (byte)iVar3 & 0xf;
        if (-1 < -iVar3) {
          bVar6 = -((byte)-iVar3 & 0xf);
        }
        local_2ac._0_2_ = CONCAT11(bVar6 & 0xf | (byte)(uVar7 << 4),(undefined1)local_2ac);
        bw_debug(0,"generate_mac_address");
      }
    }
    uVar7 = _DAT_000e9234;
    if ((DAT_000e9230 != local_2b0) || ((_DAT_000e9234 & 0xffff) != (local_2ac & 0xffff))) {
      DAT_000e9230 = local_2b0;
      _DAT_000e9234 = CONCAT22((undefined2)DAT_000e9236,(short)local_2ac);
      if ((int)((uint)DAT_000e92cd << 0x1e) < 0) {
        DAT_000e9236._0_1_ = SUB41(uVar7,2);
        DAT_000e9236._1_1_ = SUB41(uVar7,3);
        _DAT_000e9234 =
             (CONCAT13(DAT_000e9236._1_1_,CONCAT12((undefined1)DAT_000e9236,(short)local_2ac)) |
             0xc00000) ^ 0x10000;
      }
      uVar4 = bd_addr_to_str(&local_2b0);
      bw_debug(0,"bluetooth_mac_address:%s",uVar4);
      FUN_00032508();
      return 1;
    }
  }
  return 1;
}
