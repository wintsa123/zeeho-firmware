// 功能：实现 qRemovePostRoutine：清理、释放相关资源或注销对象；调用 FUN_415996b0、FUN_4159bdb0，根据条件分支处理，返回处理结果。
// 名称：qRemovePostRoutine
// 地址：0x4159a776
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qRemovePostRoutine(void (*)()) */

void qRemovePostRoutine(_func_void *param_1)

{
  int iVar1;
  _func_void *local_c [2];

  local_c[0] = param_1;
  iVar1 = FUN_415996b0();
  if (iVar1 != 0) {
    FUN_4159bdb0(iVar1,local_c);
  }
  return;
}
