// 功能：实现 genl_ctrl_resolve：解析输入并执行相应处理流程；调用 FUN_00011e94、genl_family_get_id、genl_family_put，根据条件分支处理，返回处理结果。
// 名称：genl_ctrl_resolve
// 地址：0x1211c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_ctrl_resolve(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00011e94();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = genl_family_get_id();
    genl_family_put(iVar1);
  }
  return uVar2;
}
