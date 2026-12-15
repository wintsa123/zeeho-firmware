// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b07b4、DAT_000b07cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026dcc
// 地址：0x26dcc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00026dcc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *local_38;

  iVar2 = param_3 + -1;
  local_38 = param_1 + (-0xf - param_2);
  if (iVar2 < 0) {
    iVar2 = param_3 + 3;
  }
  else {
    local_38 = local_38 + -1;
  }
  iVar2 = iVar2 * 0x40;
  piVar7 = param_1;
  do {
    iVar6 = (int)((ulonglong)
                  ((longlong)*local_38 *
                  (longlong)(short)((uint)*(undefined4 *)(&DAT_000b07b4 + iVar2) >> 0x10)) >> 0x10);
    iVar1 = (int)((ulonglong)
                  ((longlong)local_38[1] * (longlong)(short)*(undefined4 *)(&DAT_000b07b4 + iVar2))
                 >> 0x10);
    piVar3 = local_38 + 0xc;
    puVar4 = &DAT_000b07cc + iVar2;
    do {
      puVar5 = puVar4 + 0x14;
      iVar6 = (int)((uint6)((int6)piVar3[-2] *
                            (int6)(short)((uint)*(undefined4 *)(puVar4 + -4) >> 0x10) +
                           (int6)(int)((uint6)((int6)piVar3[-4] *
                                               (int6)(short)((uint)*(undefined4 *)(puVar4 + -8) >>
                                                            0x10) +
                                              (int6)(int)((uint6)((int6)piVar3[-6] *
                                                                  (int6)(short)((uint)*(undefined4 *
                                                                                       )(puVar4 +
                                                  -0xc) >> 0x10) +
                                                  (int6)(int)((uint6)((int6)piVar3[-8] *
                                                                      (int6)(short)((uint)*(
                                                  undefined4 *)(puVar4 + -0x10) >> 0x10) +
                                                  (int6)(int)((uint6)((int6)piVar3[-10] *
                                                                      (int6)(short)((uint)*(
                                                  undefined4 *)(puVar4 + -0x14) >> 0x10) +
                                                  (int6)iVar6 * 0x10000) >> 0x10) * 0x10000) >> 0x10
                                                  ) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                           0x10000) >> 0x10);
      iVar1 = (int)((uint6)((int6)piVar3[-1] * (int6)(short)*(undefined4 *)(puVar4 + -4) +
                           (int6)(int)((uint6)((int6)piVar3[-3] *
                                               (int6)(short)*(undefined4 *)(puVar4 + -8) +
                                              (int6)(int)((uint6)((int6)piVar3[-5] *
                                                                  (int6)(short)*(undefined4 *)
                                                                                (puVar4 + -0xc) +
                                                                 (int6)(int)((uint6)((int6)piVar3[-7
                                                  ] * (int6)(short)*(undefined4 *)(puVar4 + -0x10) +
                                                  (int6)(int)((uint6)((int6)piVar3[-9] *
                                                                      (int6)(short)*(undefined4 *)
                                                                                    (puVar4 + -0x14)
                                                                     + (int6)iVar1 * 0x10000) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10);
      piVar3 = piVar3 + 10;
      puVar4 = puVar5;
    } while (&UNK_000b0808 + iVar2 != puVar5);
    iVar6 = ((iVar1 << 1) >> 1) + ((iVar6 << 1) >> 1);
    if (0x3ffffffe < iVar6) {
      iVar6 = 0x3fffffff;
    }
    if (iVar6 < -0x40000000) {
      iVar6 = -0x40000000;
    }
    piVar3 = piVar7 + 1;
    *piVar7 = iVar6 << 1;
    piVar7 = piVar3;
    local_38 = local_38 + 1;
  } while (piVar3 != param_1 + 0x41);
  return;
}
