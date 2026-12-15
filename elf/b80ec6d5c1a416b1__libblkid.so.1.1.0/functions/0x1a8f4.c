// 功能：实现 blkid_probe_get_sectorsize：查询、读取或获取所需数据；调用 FUN_00029500，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blkid_probe_get_sectorsize
// 地址：0x1a8f4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_probe_get_sectorsize(undefined4 *param_1)

{
  int iVar1;

  iVar1 = param_1[10];
  if (iVar1 == 0) {
    if (((param_1[0xb] & 0xf000) == 0x6000) &&
       (iVar1 = FUN_00029500(*param_1,param_1 + 10), iVar1 == 0)) {
      return param_1[10];
    }
    iVar1 = 0x200;
    param_1[10] = 0x200;
  }
  return iVar1;
}
