// 功能：实现 mmc_set_blocklen：设置、写入或发送数据；调用 memset、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_set_blocklen
// 地址：0x109ac
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_set_blocklen(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if (((param_1[0x53] & 4U) != 0) || (iVar1 = *param_1, (*(byte *)(iVar1 + 0x1a2) & 0xfd) == 8)) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x1a5) == '\0') {
    local_44 = 0x10;
    local_2c = 0x95;
    local_40 = param_2;
    uVar2 = mmc_wait_for_cmd(iVar1,&local_44,5);
    return uVar2;
  }
  return 0;
}
