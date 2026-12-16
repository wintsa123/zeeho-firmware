// 功能：实现 blkid_probe_lookup_value：查询、读取或获取所需数据；调用 FUN_0001aa0c，根据条件分支处理，读写参数对象字段。
// 名称：blkid_probe_lookup_value
// 地址：0x1aaa8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
blkid_probe_lookup_value
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = FUN_0001aa0c();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 + 4);
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0;
  }
  *param_4 = *(undefined4 *)(iVar1 + 8);
  return 0;
}
