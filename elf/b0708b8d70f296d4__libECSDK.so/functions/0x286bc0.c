// 功能：实现 __ostream_insert<wchar_t,std::char_traits<wchar_t>>：设置、写入或发送数据；调用 std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >、std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>、wostream::sentry::sentry、__throw_bad_cast、wios::clear，操作全局量 LAB_00286c46…
// 名称：__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// 地址：0x286bc0
// 组件：libECSDK.so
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
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  wostream *pwVar7;
  int iVar8;
  int iVar9;
  sentry local_30 [12];

  wostream::sentry::sentry(local_30,param_1);
  if (local_30[0] != (sentry)0x0) {
    iVar4 = *(int *)param_1;
    pwVar7 = param_1 + *(int *)(iVar4 + -0xc);
    iVar9 = *(int *)(pwVar7 + 8);
    if (param_3 < iVar9) {
      uVar5 = *(uint *)(pwVar7 + 0xc);
      if ((uVar5 & 0xb0) != 0x20) {
        iVar8 = iVar9 - param_3;
        if (pwVar7[0x78] == (wostream)0x0) {
          piVar1 = *(int **)(pwVar7 + 0x80);
          if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            __throw_bad_cast();
          }
          iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
          iVar4 = *(int *)param_1;
          *(int *)(pwVar7 + 0x74) = iVar2;
          pwVar7[0x78] = (wostream)0x1;
          pwVar7 = param_1 + *(int *)(iVar4 + -0xc);
        }
        else {
          iVar2 = *(int *)(pwVar7 + 0x74);
        }
        do {
          piVar1 = *(int **)(pwVar7 + 0x7c);
          piVar6 = (int *)piVar1[5];
          if (piVar6 < (int *)piVar1[6]) {
            *piVar6 = iVar2;
            iVar3 = *(int *)(iVar4 + -0xc);
            piVar1[5] = (int)(piVar6 + 1);
            pwVar7 = param_1 + iVar3;
            if (iVar2 != -1) goto LAB_00286c46;
LAB_00286c6c:
            wios::clear((wios *)pwVar7,*(uint *)(pwVar7 + 0x14) | 1);
            pwVar7 = param_1 + *(int *)(*(int *)param_1 + -0xc);
            break;
          }
          iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar2);
          iVar4 = *(int *)param_1;
          pwVar7 = param_1 + *(int *)(iVar4 + -0xc);
          if (iVar3 == -1) goto LAB_00286c6c;
LAB_00286c46:
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (*(int *)(pwVar7 + 0x14) == 0) {
        iVar4 = (**(code **)(**(int **)(pwVar7 + 0x7c) + 0x30))
                          (*(int **)(pwVar7 + 0x7c),param_2,param_3);
        iVar8 = *(int *)param_1;
        pwVar7 = param_1 + *(int *)(iVar8 + -0xc);
        if (param_3 != iVar4) {
          wios::clear((wios *)pwVar7,*(uint *)(pwVar7 + 0x14) | 1);
          iVar8 = *(int *)param_1;
          pwVar7 = param_1 + *(int *)(iVar8 + -0xc);
        }
        if (((uVar5 & 0xb0) == 0x20) && (*(int *)(pwVar7 + 0x14) == 0)) {
          iVar9 = iVar9 - param_3;
          if (pwVar7[0x78] == (wostream)0x0) {
            piVar1 = *(int **)(pwVar7 + 0x80);
            if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
              __throw_bad_cast();
            }
            iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,0x20);
            iVar8 = *(int *)param_1;
            *(int *)(pwVar7 + 0x74) = iVar4;
            pwVar7[0x78] = (wostream)0x1;
            pwVar7 = param_1 + *(int *)(iVar8 + -0xc);
          }
          else {
            iVar4 = *(int *)(pwVar7 + 0x74);
          }
          do {
            piVar1 = *(int **)(pwVar7 + 0x7c);
            piVar6 = (int *)piVar1[5];
            if (piVar6 < (int *)piVar1[6]) {
              *piVar6 = iVar4;
              piVar1[5] = (int)(piVar6 + 1);
              iVar2 = iVar4;
            }
            else {
              iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar4);
              iVar8 = *(int *)param_1;
            }
            pwVar7 = param_1 + *(int *)(iVar8 + -0xc);
            if (iVar2 == -1) {
              wios::clear((wios *)pwVar7,*(uint *)(pwVar7 + 0x14) | 1);
              goto LAB_00286cba;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    else {
      iVar4 = (**(code **)(**(int **)(pwVar7 + 0x7c) + 0x30))
                        (*(int **)(pwVar7 + 0x7c),param_2,param_3);
      pwVar7 = param_1 + *(int *)(*(int *)param_1 + -0xc);
      if (param_3 != iVar4) {
        wios::clear((wios *)pwVar7,*(uint *)(pwVar7 + 0x14) | 1);
LAB_00286cba:
        *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
        goto LAB_00286c88;
      }
    }
    *(undefined4 *)(pwVar7 + 8) = 0;
  }
LAB_00286c88:
  wostream::sentry::~sentry(local_30);
  return param_1;
}
