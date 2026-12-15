// 功能：实现 peek：查询、读取或获取所需数据；调用 std::wistream::peek、sentry::sentry、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：peek
// 地址：0x41ceedf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::peek() */

int __thiscall std::wistream::peek(wistream *this)

{
  int *piVar1;
  int iVar2;
  sentry local_14 [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_14,this,true);
  if (local_14[0] == (sentry)0x0) {
    return -1;
  }
  piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if ((int *)piVar1[2] < (int *)piVar1[3]) {
    iVar2 = *(int *)piVar1[2];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))();
  }
  if (iVar2 == -1) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
  }
  return iVar2;
}
