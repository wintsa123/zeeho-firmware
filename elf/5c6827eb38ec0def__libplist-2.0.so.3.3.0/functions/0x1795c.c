// 功能：实现 plist_get_string_ptr：查询、读取或获取所需数据；调用 plist_get_node_type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_get_string_ptr
// 地址：0x1795c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_get_string_ptr(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 3) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = puVar3[3];
      *param_2 = puVar3[2];
      param_2[1] = uVar2;
    }
    uVar2 = *puVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
