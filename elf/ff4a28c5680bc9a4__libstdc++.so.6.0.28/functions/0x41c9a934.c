// 功能：实现 ignore：处理相关业务逻辑；调用 std::wistream::ignore、sentry::sentry、wios::clear，操作全局量 LAB_41c9a9fa、LAB_41c9a9d6，根据条件分支处理，包含循环遍历。
// 名称：ignore
// 地址：0x41c9a934
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::ignore(int) */

wistream * __thiscall std::wistream::ignore(wistream *this,int param_1)

{
  int iVar1;
  int *piVar2;
  wistream *pwVar3;
  int iVar4;
  int *piVar5;
  sentry sVar6;
  int *piVar7;
  sentry local_24 [4];

  if (param_1 == 1) {
    pwVar3 = (wistream *)ignore(this);
    return pwVar3;
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_24,this,true);
  if ((param_1 < 1) || (local_24[0] == (sentry)0x0)) {
    return this;
  }
  piVar5 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if ((int *)piVar5[2] < (int *)piVar5[3]) {
    iVar1 = *(int *)piVar5[2];
  }
  else {
    iVar1 = (**(code **)(*piVar5 + 0x24))(piVar5);
  }
  iVar4 = *(int *)(this + 4);
  sVar6 = (sentry)0x0;
  do {
    while (iVar4 < param_1) {
      if (iVar1 == -1) {
LAB_41c9a9fa:
        if (param_1 != 0x7fffffff) {
          if (sVar6 != (sentry)0x0) {
            *(undefined4 *)(this + 4) = 0x7fffffff;
          }
          goto LAB_41c9a9d6;
        }
        goto LAB_41c9a9ca;
      }
      piVar7 = (int *)piVar5[3];
      piVar2 = (int *)piVar5[2];
      iVar1 = (int)piVar7 - (int)piVar2 >> 2;
      if (param_1 - iVar4 <= iVar1) {
        iVar1 = param_1 - iVar4;
      }
      if (iVar1 < 2) {
        *(int *)(this + 4) = iVar4 + 1;
        if (piVar2 < piVar7) {
          iVar1 = *piVar2;
          piVar5[2] = (int)(piVar2 + 1);
        }
        else {
          iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
        }
        if (iVar1 == -1) goto LAB_41c9a9fa;
        if ((int *)piVar5[3] <= (int *)piVar5[2]) {
          iVar1 = (**(code **)(*piVar5 + 0x24))(piVar5);
          goto LAB_41c9aa36;
        }
        iVar1 = *(int *)piVar5[2];
        iVar4 = *(int *)(this + 4);
      }
      else {
        iVar4 = iVar4 + iVar1;
        piVar5[2] = (int)(piVar2 + iVar1);
        *(int *)(this + 4) = iVar4;
        if (piVar2 + iVar1 < piVar7) {
          iVar1 = piVar2[iVar1];
        }
        else {
          iVar1 = (**(code **)(*piVar5 + 0x24))(piVar5);
LAB_41c9aa36:
          iVar4 = *(int *)(this + 4);
        }
      }
    }
    if (param_1 != 0x7fffffff) {
      if (sVar6 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
      if (iVar1 != -1) {
        return this;
      }
      goto LAB_41c9a9d6;
    }
    if (iVar1 == -1) {
LAB_41c9a9ca:
      if (sVar6 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
LAB_41c9a9d6:
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
      return this;
    }
    iVar4 = -0x80000000;
    *(undefined4 *)(this + 4) = 0x80000000;
    sVar6 = local_24[0];
  } while( true );
}
