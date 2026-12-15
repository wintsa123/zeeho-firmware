// 功能：实现 nl_object_get_id_attrs：查询、读取或获取所需数据；调用 FUN_0001d6c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_object_get_id_attrs
// 地址：0x1dd84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_object_get_id_attrs(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  if (*(code **)(iVar2 + 0x34) == (code *)0x0) {
    return *(undefined4 *)(iVar2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001dd8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0x34))();
  return uVar1;
}
