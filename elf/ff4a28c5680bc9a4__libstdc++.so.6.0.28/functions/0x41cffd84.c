// 功能：实现 __ostream_insert<wchar_t,std::char_traits<wchar_t>>：设置、写入或发送数据；调用 std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >、std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>、wostream::sentry::sentry、__throw_bad_cast、wios::clear，操作全局量 LAB_41cffe56…
// 名称：__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41cffd84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >(std::wostream&, wchar_t
   const*, int) */

wostream *
std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
          (wostream *param_1,wchar_t *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  wostream *pwVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  sentry local_30 [12];

  wostream::sentry::sentry(local_30,param_1);
  if (local_30[0] == (sentry)0x0) goto LAB_41cffe56;
  iVar4 = *(int *)param_1;
  pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
  iVar9 = *(int *)(pwVar6 + 8);
  if (param_3 < iVar9) {
    uVar3 = *(uint *)(pwVar6 + 0xc);
    if ((uVar3 & 0xb0) == 0x20) {
LAB_41cffe1e:
      iVar4 = *(int *)(pwVar6 + 0x14);
    }
    else {
      iVar7 = iVar9 - param_3;
      if (pwVar6[0x78] == (wostream)0x0) {
        piVar1 = *(int **)(pwVar6 + 0x80);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        iVar8 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
        iVar4 = *(int *)param_1;
        *(int *)(pwVar6 + 0x74) = iVar8;
        pwVar6[0x78] = (wostream)0x1;
        goto LAB_41cffde6;
      }
      iVar8 = *(int *)(pwVar6 + 0x74);
      while( true ) {
        piVar1 = *(int **)(pwVar6 + 0x7c);
        piVar5 = (int *)piVar1[5];
        if (piVar5 < (int *)piVar1[6]) {
          *piVar5 = iVar8;
          piVar1[5] = (int)(piVar5 + 1);
          iVar2 = iVar8;
        }
        else {
          iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar8);
          iVar4 = *(int *)param_1;
        }
        if (iVar2 == -1) {
          wios::clear((wios *)(param_1 + *(int *)(iVar4 + -0xc)),
                      *(uint *)((wios *)(param_1 + *(int *)(iVar4 + -0xc)) + 0x14) | 1);
          pwVar6 = param_1 + *(int *)(*(int *)param_1 + -0xc);
          goto LAB_41cffe1e;
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
LAB_41cffde6:
        pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
      }
      pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
      iVar4 = *(int *)(pwVar6 + 0x14);
    }
    if (iVar4 == 0) {
      iVar4 = (**(code **)(**(int **)(pwVar6 + 0x7c) + 0x30))
                        (*(int **)(pwVar6 + 0x7c),param_2,param_3);
      if (param_3 != iVar4) {
        wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                    *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
      }
      if ((uVar3 & 0xb0) != 0x20) goto LAB_41cffe4a;
      iVar4 = *(int *)param_1;
      pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
      if (*(int *)(pwVar6 + 0x14) == 0) {
        iVar9 = iVar9 - param_3;
        if (pwVar6[0x78] == (wostream)0x0) {
          piVar1 = *(int **)(pwVar6 + 0x80);
          if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            __throw_bad_cast();
          }
          iVar7 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
          iVar4 = *(int *)param_1;
          *(int *)(pwVar6 + 0x74) = iVar7;
          pwVar6[0x78] = (wostream)0x1;
          goto LAB_41cffee2;
        }
        iVar7 = *(int *)(pwVar6 + 0x74);
        while( true ) {
          piVar1 = *(int **)(pwVar6 + 0x7c);
          piVar5 = (int *)piVar1[5];
          if (piVar5 < (int *)piVar1[6]) {
            *piVar5 = iVar7;
            piVar1[5] = (int)(piVar5 + 1);
            iVar8 = iVar7;
          }
          else {
            iVar8 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar7);
            iVar4 = *(int *)param_1;
          }
          if (iVar8 == -1) {
            wios::clear((wios *)(param_1 + *(int *)(iVar4 + -0xc)),
                        *(uint *)((wios *)(param_1 + *(int *)(iVar4 + -0xc)) + 0x14) | 1);
            goto LAB_41cffe4a;
          }
          iVar9 = iVar9 + -1;
          if (iVar9 == 0) break;
LAB_41cffee2:
          pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
        }
        pwVar6 = param_1 + *(int *)(iVar4 + -0xc);
      }
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(pwVar6 + 0x7c) + 0x30))
                      (*(int **)(pwVar6 + 0x7c),param_2,param_3);
    iVar9 = *(int *)param_1;
    if (param_3 != iVar4) {
      wios::clear((wios *)(param_1 + *(int *)(iVar9 + -0xc)),
                  *(uint *)((wios *)(param_1 + *(int *)(iVar9 + -0xc)) + 0x14) | 1);
LAB_41cffe4a:
      iVar9 = *(int *)param_1;
    }
    pwVar6 = param_1 + *(int *)(iVar9 + -0xc);
  }
  *(undefined4 *)(pwVar6 + 8) = 0;
LAB_41cffe56:
  wostream::sentry::~sentry(local_30);
  return param_1;
}
