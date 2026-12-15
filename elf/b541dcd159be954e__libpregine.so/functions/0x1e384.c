// 功能：实现 _SOBJ_FS_Transfer：处理相关业务逻辑；调用 strncpy、read、ioctl、STRM_BUF_Write、__android_log_print，使用字符串 "_SOBJ_FS_Transfer"，根据条件分支处理，读写参数对象字段。
// 名称：_SOBJ_FS_Transfer
// 地址：0x1e384
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

uint _SOBJ_FS_Transfer(int *param_1,undefined4 param_2,size_t param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *__dest;
  undefined4 local_30;
  undefined4 local_2c;

  __dest = param_1 + 0x8f0;
  puVar5 = (uint *)(param_1 + 0x8fe);
  param_1[0x8ef] = 0xa7;
  strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
  uVar6 = *puVar5;
  *puVar5 = uVar6 + 1;
  param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar6);
  uVar6 = read(param_1[2],(void *)param_1[0x10],param_3);
  param_1[0x8ef] = 0xa9;
  strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
  uVar3 = *puVar5;
  *puVar5 = uVar3 + 1;
  param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar3);
  if ((int)uVar6 >> 0x1f == param_4 && uVar6 == param_3) {
    local_2c = 0x4000;
    local_30 = pchunkReadTempBuf._4_4_;
    ioctl(cReadTempBuffd,0x40084303,&local_30);
    ioctl(cReadTempBuffd,0x40084304,&local_30);
    iVar4 = *param_1;
    iVar1 = iVar4;
    if (iVar4 != 1) {
      iVar1 = iVar4 + -4;
    }
    if (iVar1 == 0 || (iVar4 == 1 || iVar4 == 5)) {
      uVar3 = param_1[0x8b8];
      if (uVar3 == 0) {
        param_1[0x8ef] = 0x1a0;
        strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
        uVar3 = *puVar5;
        *puVar5 = uVar3 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar3);
        STRM_BUF_Write(param_1[0xc],param_1[0x10],uVar6);
        param_1[0x8ef] = 0x1a2;
        strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
        uVar3 = *puVar5;
        *puVar5 = uVar3 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar3);
      }
      else if (uVar6 < uVar3) {
        param_1[0x8b8] = uVar3 - uVar6;
      }
      else {
        param_1[0x8ef] = 0x194;
        strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
        uVar2 = *puVar5;
        *puVar5 = uVar2 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar2);
        STRM_BUF_Write(param_1[0xc],param_1[0x10] + uVar3,uVar6 - uVar3);
        param_1[0x8ef] = 0x196;
        strncpy((char *)__dest,"_SOBJ_FS_Transfer",0x32);
        uVar3 = *puVar5;
        *puVar5 = uVar3 + 1;
        param_1[0x8ff] = param_1[0x8ff] + (uint)(0xfffffffe < uVar3);
        param_1[0x8b8] = 0;
      }
    }
  }
  else {
    __android_log_print(5,"StreamObject","[SOBJ ERR] SOBJ READ DATA ERROR (FILE MODE)\n");
  }
  return uVar6;
}
