// 功能：判断是否为 goodocom_dev。
// 名称：is_goodocom_dev
// 地址：0x17e40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 is_goodocom_dev(ushort *param_1,void *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 local_78;
  undefined1 local_76;
  ushort local_74;
  undefined1 local_72;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  char local_5c [52];
  byte local_28 [20];

  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 0;
  local_28[0xd] = 0;
  local_28[0xe] = 0;
  local_28[0xf] = 0;
  if (check_type == 0xfe) {
    if (param_2 == (void *)0x0) {
      return 0;
    }
    FACTORY_BE_MD5(local_28,param_1,6);
    iVar1 = memcmp(local_28,param_2,0x10);
    if (iVar1 == 0) {
      DAT_001311fc = 0xdacc;
      return 1;
    }
  }
  else {
    iVar1 = 0;
    local_5c[0] = '\0';
    local_5c[1] = '\0';
    local_5c[2] = '\0';
    local_5c[3] = '\0';
    local_5c[4] = '\0';
    local_5c[5] = '\0';
    local_5c[6] = '\0';
    local_5c[7] = '\0';
    local_5c[8] = '\0';
    local_5c[9] = '\0';
    local_5c[10] = '\0';
    local_5c[0xb] = '\0';
    local_5c[0xc] = '\0';
    local_5c[0xd] = '\0';
    local_5c[0xe] = '\0';
    local_5c[0xf] = '\0';
    local_5c[0x10] = '\0';
    local_5c[0x11] = '\0';
    local_5c[0x12] = '\0';
    local_5c[0x13] = '\0';
    local_5c[0x14] = '\0';
    local_5c[0x15] = '\0';
    local_5c[0x16] = '\0';
    local_5c[0x17] = '\0';
    local_5c[0x18] = '\0';
    local_5c[0x19] = '\0';
    local_5c[0x1a] = '\0';
    local_5c[0x1b] = '\0';
    local_5c[0x1c] = '\0';
    local_5c[0x1d] = '\0';
    local_5c[0x1e] = '\0';
    local_5c[0x1f] = '\0';
    local_5c[0x20] = '\0';
    local_5c[0x21] = '\0';
    local_5c[0x22] = '\0';
    local_5c[0x23] = '\0';
    local_5c[0x24] = '\0';
    local_5c[0x25] = '\0';
    local_5c[0x26] = '\0';
    local_5c[0x27] = '\0';
    local_5c[0x28] = '\0';
    local_5c[0x29] = '\0';
    local_5c[0x2a] = '\0';
    local_5c[0x2b] = '\0';
    local_5c[0x2c] = '\0';
    local_5c[0x2d] = '\0';
    local_5c[0x2e] = '\0';
    local_5c[0x2f] = '\0';
    local_5c[0x30] = '\0';
    local_5c[0x31] = '\0';
    local_78 = 0;
    local_76 = 0;
    local_72 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_70 = (uint)*param_1;
    local_74 = param_1[1];
    sprintf((char *)((int)&local_70 + 2),"%s\n",param_1 + 2);
    sVar2 = strlen((char *)&local_70);
    FACTORY_ADDR_MD5(local_28,&local_70,sVar2);
    for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
      iVar3 = snprintf(local_5c + iVar1,0x32 - iVar1,"%02x",(uint)local_28[iVar5]);
      iVar1 = iVar1 + iVar3;
    }
    if (check_type < 0xb) {
      local_78 = *(undefined2 *)(local_5c + check_type);
    }
    else {
      sprintf((char *)&local_78,"%02x");
    }
    iVar1 = strcmp((char *)&local_78,(char *)&local_74);
    if (iVar1 == 0) {
      DAT_001311fc = 0xdacc;
      return 1;
    }
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8302) {
    uVar4 = 1;
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] not goodocom dev:%d%s",check_type,"\n");
    }
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar4 = 0;
    }
    else {
      fprintf(stderr,"[GOC-E] hex:%s%s",(char *)param_1,"\n");
      uVar4 = 0;
    }
  }
  return uVar4;
}
