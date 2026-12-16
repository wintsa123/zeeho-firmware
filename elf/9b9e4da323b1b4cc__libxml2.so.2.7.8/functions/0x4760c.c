// 功能：实现 xmlListRemoveFirst：清理、释放相关资源或注销对象；调用 FUN_0004740e、FUN_00047456，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlListRemoveFirst
// 地址：0x4760c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListRemoveFirst(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = FUN_0004740e(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00047456(*(undefined4 *)(param_1 + 4),iVar2);
    uVar1 = 1;
  }
  return uVar1;
}
