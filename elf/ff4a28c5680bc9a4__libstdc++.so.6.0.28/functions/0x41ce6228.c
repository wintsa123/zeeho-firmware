// 功能：实现 _M_terminate_output：处理异常、断言或终止执行流程；调用 std::wfilebuf::_M_terminate_output、__throw_bad_cast、xsputn，操作全局量 LAB_41ce62a2，根据条件分支处理，包含循环遍历。
// 名称：_M_terminate_output
// 地址：0x41ce6228
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_terminate_output() */

int __thiscall std::wfilebuf::_M_terminate_output(wfilebuf *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_ac;
  undefined1 auStack_a8 [128];
  undefined1 auStack_28 [4];

  if (*(uint *)(this + 0x10) < *(uint *)(this + 0x14)) {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    iVar4 = 0;
    if (iVar1 != -1) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 1;
  }
  if (this[0x66] != (wfilebuf)0x0) {
    if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
    if ((iVar1 == 0) && (iVar4 != 0)) {
      do {
        uVar2 = (**(code **)(**(int **)(this + 0x78) + 0xc))
                          (*(int **)(this + 0x78),this + 0x4c,auStack_a8,auStack_28,&local_ac);
        iVar4 = 0;
        if (uVar2 == 2) goto LAB_41ce62a2;
        if ((1 < uVar2) || (iVar1 = local_ac - (int)auStack_a8, iVar1 < 1)) break;
        iVar3 = __basic_file<char>::xsputn((char *)(this + 0x38),(int)auStack_a8);
        if (iVar1 != iVar3) goto LAB_41ce62a2;
      } while (uVar2 == 1);
      iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
      iVar4 = 0;
      if (iVar1 != -1) {
        iVar4 = 1;
      }
    }
  }
LAB_41ce62a2:
  return iVar4;
}
