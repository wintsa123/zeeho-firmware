// 功能：实现 __ostream_insert<char,std::char_traits<char>>：设置、写入或发送数据；调用 std::__ostream_insert<char, std::char_traits<char> >、std::__ostream_insert<char,std::char_traits<char>>、ostream::sentry::sentry、__throw_bad_cast、_M_widen_init，操作全局量 LAB_0028548a、LAB_00285494，根据条…
// 名称：__ostream_insert<char,std::char_traits<char>>
// 地址：0x285414
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__ostream_insert<char, std::char_traits<char> >(std::ostream&, char const*,
   int) */

ostream * std::__ostream_insert<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  ctype<char> *pcVar7;
  uint uVar8;
  int iVar9;
  sentry local_30 [12];

  ostream::sentry::sentry(local_30,param_1);
  if (local_30[0] != (sentry)0x0) {
    poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
    iVar9 = *(int *)(poVar4 + 8);
    if (param_3 < iVar9) {
      uVar2 = *(uint *)(poVar4 + 0xc);
      if ((uVar2 & 0xb0) != 0x20) {
        iVar6 = iVar9 - param_3;
        if (poVar4[0x75] == (ostream)0x0) {
          pcVar7 = *(ctype<char> **)(poVar4 + 0x7c);
          if (pcVar7 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
            __throw_bad_cast();
          }
          if (pcVar7[0x1c] == (ctype<char>)0x0) {
            ctype<char>::_M_widen_init(pcVar7);
            if (*(code **)(*(int *)pcVar7 + 0x18) == ctype<char>::do_widen) {
              uVar8 = 0x20;
            }
            else {
              uVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,0x20);
            }
          }
          else {
            uVar8 = (uint)(byte)pcVar7[0x3d];
          }
          poVar4[0x74] = SUB41(uVar8,0);
          iVar5 = *(int *)param_1;
          poVar4[0x75] = (ostream)0x1;
          iVar5 = *(int *)(iVar5 + -0xc);
          goto LAB_0028548a;
        }
        piVar1 = *(int **)(poVar4 + 0x78);
        uVar8 = (uint)(byte)poVar4[0x74];
        puVar3 = (undefined1 *)piVar1[5];
        if ((undefined1 *)piVar1[6] <= puVar3) goto LAB_00285494;
        do {
          *puVar3 = (char)uVar8;
          piVar1[5] = piVar1[5] + 1;
          while( true ) {
            iVar6 = iVar6 + -1;
            iVar5 = *(int *)(*(int *)param_1 + -0xc);
            if (iVar6 == 0) {
              poVar4 = param_1 + iVar5;
              iVar6 = *(int *)(poVar4 + 0x14);
              goto joined_r0x00285574;
            }
LAB_0028548a:
            piVar1 = *(int **)(param_1 + iVar5 + 0x78);
            puVar3 = (undefined1 *)piVar1[5];
            if (puVar3 < (undefined1 *)piVar1[6]) break;
LAB_00285494:
            iVar5 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar8);
            if (iVar5 == -1) {
              ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                         *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
              poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
              goto LAB_002854ba;
            }
          }
        } while( true );
      }
LAB_002854ba:
      iVar6 = *(int *)(poVar4 + 0x14);
joined_r0x00285574:
      if (iVar6 == 0) {
        iVar6 = (**(code **)(**(int **)(poVar4 + 0x78) + 0x30))
                          (*(int **)(poVar4 + 0x78),param_2,param_3);
        poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
        if (param_3 != iVar6) {
          ios::clear((ios *)poVar4,*(uint *)(poVar4 + 0x14) | 1);
          poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
        }
        if (((uVar2 & 0xb0) == 0x20) && (*(int *)(poVar4 + 0x14) == 0)) {
          iVar9 = iVar9 - param_3;
          if (poVar4[0x75] == (ostream)0x0) {
            pcVar7 = *(ctype<char> **)(poVar4 + 0x7c);
            if (pcVar7 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
              __throw_bad_cast();
            }
            if (pcVar7[0x1c] == (ctype<char>)0x0) {
              ctype<char>::_M_widen_init(pcVar7);
              if (*(code **)(*(int *)pcVar7 + 0x18) == ctype<char>::do_widen) {
                uVar2 = 0x20;
              }
              else {
                uVar2 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,0x20);
              }
            }
            else {
              uVar2 = (uint)(byte)pcVar7[0x3d];
            }
            poVar4[0x74] = SUB41(uVar2,0);
            iVar6 = *(int *)param_1;
            poVar4[0x75] = (ostream)0x1;
            poVar4 = param_1 + *(int *)(iVar6 + -0xc);
          }
          else {
            uVar2 = (uint)(byte)poVar4[0x74];
          }
          while( true ) {
            piVar1 = *(int **)(poVar4 + 0x78);
            if ((undefined1 *)piVar1[5] < (undefined1 *)piVar1[6]) {
              *(undefined1 *)piVar1[5] = (char)uVar2;
              piVar1[5] = piVar1[5] + 1;
            }
            else {
              iVar6 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar2);
              if (iVar6 == -1) {
                ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                           *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1
                          );
                goto LAB_002854f4;
              }
            }
            iVar9 = iVar9 + -1;
            if (iVar9 == 0) break;
            poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
          }
          poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
        }
      }
    }
    else {
      iVar9 = (**(code **)(**(int **)(poVar4 + 0x78) + 0x30))
                        (*(int **)(poVar4 + 0x78),param_2,param_3);
      poVar4 = param_1 + *(int *)(*(int *)param_1 + -0xc);
      if (param_3 != iVar9) {
        ios::clear((ios *)poVar4,*(uint *)(poVar4 + 0x14) | 1);
LAB_002854f4:
        *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
        goto LAB_002854c2;
      }
    }
    *(undefined4 *)(poVar4 + 8) = 0;
  }
LAB_002854c2:
  ostream::sentry::~sentry(local_30);
  return param_1;
}
