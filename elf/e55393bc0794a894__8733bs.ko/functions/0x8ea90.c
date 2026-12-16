// 功能：实现 rtw_bt_efuse_mask_file：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、strncmp、strsep，使用字符串 "data,"，并访问全局量 LAB_0008ecc6，根据条件分支处理。
// 名称：rtw_bt_efuse_mask_file
// 地址：0x8ea90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_bt_efuse_mask_file(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  byte *pbVar15;
  byte *pbVar14;
  char *local_48;
  undefined4 local_44;
  int local_3c;
  uint *local_38;
  int local_34;
  undefined1 local_2d;
  char *local_2c [2];

  local_34 = *(int *)(param_1 + 0x480);
  local_38 = param_3;
  _rtw_memset(btmaskfileBuffer,0,0x40);
  uVar5 = *param_3;
  uVar10 = (uint)(ushort)param_3[1];
  uVar8 = *(uint *)(((uint)&local_48 & 0xffffe000) + 8);
  if (!CARRY4(uVar5,uVar10) && uVar5 + uVar10 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    uVar5 = arm_copy_from_user(param_4,uVar5,uVar10);
  }
  else {
    uVar5 = uVar10;
  }
  if (uVar5 == 0) {
    param_4[(ushort)local_38[1]] = '\0';
    local_2c[0] = param_4;
    local_3c = strncmp(param_4,"data,",5);
    if (local_3c == 0) {
      pcVar11 = strsep(local_2c,",");
      if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
        if (rtw_drv_log_level < 4) {
          local_3c = -0xe;
        }
        else {
          printk("%s%sRTW: %s: parameter error(no cmd)!\n",&_LC1,&_LC1,"rtw_bt_efuse_mask_file");
          local_3c = -0xe;
        }
      }
      else {
        uVar5 = 0;
        puVar13 = btmaskfileBuffer;
        do {
          pcVar11 = strsep(local_2c,":");
          if ((pcVar11 == (char *)0x0) || (cVar1 = *pcVar11, cVar1 == '\0')) {
            sVar3 = strlen(param_4);
            _rtw_memset(param_4,0,sVar3);
            if (uVar5 != 0) goto LAB_0008ecc6;
            goto LAB_0008ecee;
          }
          sVar3 = strlen(pcVar11);
          if ((((sVar3 != 2) || (iVar2 = IsHexDigit(cVar1), iVar2 == 0)) ||
              (iVar2 = IsHexDigit(pcVar11[1]), iVar2 == 0)) ||
             (iVar2 = sscanf(pcVar11,"%hhx",&local_2d), iVar2 != 1)) {
            if (rtw_drv_log_level < 4) {
              return -0xe;
            }
            printk("%s%sRTW: %s: invalid 8-bit hex! input format: data,01:23:45:67:89:ab:cd:ef...\n"
                   ,&_LC1,&_LC1,"rtw_bt_efuse_mask_file");
            return -0xe;
          }
          uVar5 = uVar5 + 1 & 0xff;
          *puVar13 = local_2d;
          puVar13 = puVar13 + 1;
        } while (uVar5 != 0x40);
        sVar3 = strlen(param_4);
        _rtw_memset(param_4,0,sVar3);
LAB_0008ecc6:
        pbVar15 = btmaskfileBuffer;
        do {
          pbVar14 = pbVar15 + 1;
          sprintf(local_2c[0],"%02x:",(uint)*pbVar15);
          local_2c[0] = local_2c[0] + 3;
          pbVar15 = pbVar14;
        } while (pbVar14 != btmaskfileBuffer + (uVar5 - 1 & 0xff) + 1);
LAB_0008ecee:
        *(undefined1 *)(local_34 + 0x2f50) = 1;
        iVar2 = sprintf(local_2c[0],"\nLoad BT Efuse Mask data %d hex ok\n",uVar5);
        local_2c[0] = local_2c[0] + iVar2;
        sVar3 = strlen(param_4);
        *(short *)(local_38 + 1) = (short)sVar3;
      }
    }
    else {
      iVar2 = rtw_is_file_readable(param_4);
      if (iVar2 == 1) {
        if (3 < rtw_drv_log_level) {
          local_44 = 0x40;
          local_48 = param_4;
          printk("%s%sRTW: %s do rtw_is_file_readable = %s! ,sizeof BT maskfileBuffer %zu\n",&_LC1,
                 &_LC1,"rtw_bt_efuse_mask_file");
        }
        iVar2 = rtw_efuse_file_read(local_34,param_4,btmaskfileBuffer,0x40);
        sVar3 = strlen(param_4);
        _rtw_memset(param_4,0,sVar3);
        if (iVar2 == 1) {
          *(undefined1 *)(local_34 + 0x2f50) = 1;
          builtin_strncpy(local_2c[0],"BT efuse mask file read OK\n",0x1c);
          local_2c[0] = local_2c[0] + 0x1b;
        }
        else {
          *(undefined1 *)(local_34 + 0x2f50) = 0;
          builtin_strncpy(local_2c[0],"read BT efuse mask file FAIL\n",0x1e);
          local_2c[0] = local_2c[0] + 0x1d;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s rtw_efuse_file_read BT mask fail!\n",&_LC1,&_LC1,
                   "rtw_bt_efuse_mask_file");
          }
        }
      }
      else {
        *(undefined1 *)(local_34 + 0x2f50) = 0;
        pcVar12 = "BT efuse mask file readable FAIL\n";
        pcVar11 = local_2c[0];
        do {
          uVar4 = *(undefined4 *)pcVar12;
          uVar6 = *(undefined4 *)(pcVar12 + 4);
          uVar7 = *(undefined4 *)(pcVar12 + 8);
          uVar9 = *(undefined4 *)(pcVar12 + 0xc);
          pcVar12 = pcVar12 + 0x10;
          *(undefined4 *)pcVar11 = uVar4;
          *(undefined4 *)(pcVar11 + 4) = uVar6;
          *(undefined4 *)(pcVar11 + 8) = uVar7;
          *(undefined4 *)(pcVar11 + 0xc) = uVar9;
          pcVar11 = pcVar11 + 0x10;
        } while (pcVar12 != "\n");
        pcVar11[0] = '\n';
        pcVar11[1] = '\0';
        local_2c[0] = local_2c[0] + 0x21;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s rtw_is_file_readable BT Mask file fail!\n",&_LC1,&_LC1,
                 "rtw_bt_efuse_mask_file");
        }
      }
      sVar3 = strlen(param_4);
      *(short *)(local_38 + 1) = (short)sVar3;
      local_3c = 0;
    }
  }
  else {
    __memzero(param_4 + (uVar10 - uVar5),uVar5);
    local_3c = -0xe;
  }
  return local_3c;
}
