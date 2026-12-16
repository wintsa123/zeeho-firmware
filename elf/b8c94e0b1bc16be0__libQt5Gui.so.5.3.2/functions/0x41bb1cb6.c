// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLocaleData::validateChars、QByteArray::startsWith、QLocaleData::bytearrayToDouble、__aeabi_d2lz、__aeabi_l2d，操作全局量 LAB_41bb1cf6、LAB_41bb1ce0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bb1cb6
// 地址：0x41bb1cb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_41bb1cb6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  bool local_1e;
  bool local_1d;
  undefined4 *local_1c;

  iVar7 = *(int *)(param_1 + 4);
  local_1c = &QArrayData::shared_null;
  iVar3 = QLocaleData::validateChars
                    (*(undefined4 *)*param_4,param_2,param_3,&local_1c,*(undefined4 *)(iVar7 + 0x18)
                    );
  if (iVar3 != 0) {
    if (local_1c[1] == 0) {
LAB_41bb1cf6:
      uVar6 = 1;
      goto LAB_41bb1ce0;
    }
    cVar2 = (char)&local_1c;
    if (((*(double *)(iVar7 + 8) < 0.0) || (iVar3 = QByteArray::startsWith(cVar2), iVar3 == 0)) &&
       ((0.0 <= *(double *)(iVar7 + 0x10) || (iVar3 = QByteArray::startsWith(cVar2), iVar3 == 0))))
    {
      uVar8 = QLocaleData::bytearrayToDouble
                        ((char *)((int)local_1c + local_1c[3]),&local_1e,&local_1d);
      dVar9 = (double)CONCAT44(extraout_s1,uVar8);
      if (local_1d == false) {
        if (local_1e != false) {
          dVar10 = *(double *)(iVar7 + 8);
          if ((dVar10 <= dVar9) && (dVar9 <= *(double *)(iVar7 + 0x10))) {
            uVar6 = 2;
            goto LAB_41bb1ce0;
          }
          if (*(int *)(param_1 + 0x44) == 0) {
            dVar11 = *(double *)(iVar7 + 0x10);
            if (dVar10 < 0.0) {
              dVar10 = -dVar10;
            }
            if (dVar11 < 0.0) {
              dVar11 = -dVar11;
            }
            if (dVar10 < dVar11) {
              dVar10 = dVar11;
            }
            if (dVar10 < 9.223372036854776e+18) {
              lVar12 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
              if (lVar12 == 0) {
                iVar3 = 1;
              }
              else {
                dVar10 = (double)__aeabi_l2d();
                dVar10 = log10(dVar10);
                iVar3 = (int)(longlong)dVar10 + 1;
              }
              uVar4 = 1;
              iVar7 = 0;
              for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
                uVar1 = (ulonglong)uVar4;
                uVar4 = (uint)(uVar1 * 10);
                iVar7 = (int)(uVar1 * 10 >> 0x20) + iVar7 * 10;
              }
              if (dVar9 < 0.0) {
                dVar9 = -dVar9;
              }
              dVar10 = (double)__aeabi_l2d(uVar4 - 1,iVar7 + -1 + (uint)(uVar4 != 0));
              uVar6 = dVar9 <= dVar10;
              goto LAB_41bb1ce0;
            }
          }
        }
        goto LAB_41bb1cf6;
      }
    }
  }
  uVar6 = 0;
LAB_41bb1ce0:
  FUN_41adc2cc(&local_1c);
  return uVar6;
}
