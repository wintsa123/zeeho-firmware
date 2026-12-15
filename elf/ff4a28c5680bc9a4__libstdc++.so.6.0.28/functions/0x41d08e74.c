// 功能：实现 snextc：处理相关业务逻辑；调用 std::wstreambuf::snextc，操作全局量 LAB_41d08e8c，根据条件分支处理，读写参数对象字段。
// 名称：snextc
// 地址：0x41d08e74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::snextc() */

undefined4 __thiscall std::wstreambuf::snextc(wstreambuf *this)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;

  piVar4 = *(int **)(this + 8);
  if (*(int **)(this + 0xc) <= piVar4) {
    pcVar3 = *(code **)(*(int *)this + 0x28);
    if (pcVar3 != uflow) {
      iVar1 = (*pcVar3)();
      goto LAB_41d08e8c;
    }
    pcVar3 = *(code **)(*(int *)this + 0x24);
    if (pcVar3 == underflow) {
      return 0xffffffff;
    }
    iVar1 = (*pcVar3)();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    piVar4 = *(int **)(this + 8);
  }
  iVar1 = *piVar4;
  *(int **)(this + 8) = piVar4 + 1;
LAB_41d08e8c:
  if (iVar1 != -1) {
    if (*(undefined4 **)(this + 8) < *(undefined4 **)(this + 0xc)) {
      return **(undefined4 **)(this + 8);
    }
    if (*(code **)(*(int *)this + 0x24) != underflow) {
                    /* WARNING: Could not recover jumptable at 0x41d08ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*(int *)this + 0x24))(this);
      return uVar2;
    }
  }
  return 0xffffffff;
}
