// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b6c5aa、FUN_41badfb2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6c82e
// 地址：0x41b6c82e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6c82e(int param_1,short *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_4c [4];
  code *local_3c;

  FUN_41b6c5aa(local_4c,param_3,param_2,param_1);
  if (local_4c[0] == 3) {
    while( true ) {
      psVar5 = param_2 + 4;
      bVar9 = param_1 == 0;
      param_1 = param_1 + -1;
      if (bVar9) break;
      uVar8 = (uint)*(byte *)(param_2 + 3);
      puVar1 = (uint *)(*param_2 * 4 + *(int *)(*param_3 + 0x20) * (int)param_2[2] +
                       *(int *)(*param_3 + 0x28));
      if (uVar8 == 0xff) {
        FUN_41badfb2();
        param_2 = psVar5;
      }
      else {
        puVar3 = puVar1 + (ushort)param_2[1];
        uVar7 = uVar8 * (param_3[0x13] & 0xff00ffU);
        uVar2 = uVar8 * ((uint)param_3[0x13] >> 8 & 0xff00ff);
        for (; param_2 = psVar5, puVar3 != puVar1; puVar1 = puVar1 + 1) {
          uVar6 = (0xff - uVar8) * (*puVar1 & 0xff00ff);
          uVar4 = (0xff - uVar8) * (*puVar1 >> 8 & 0xff00ff);
          *puVar1 = ((uVar6 >> 8 & 0xff00ff) + uVar6 + 0x800080 >> 8 & 0xff00ff |
                    uVar4 + 0x800080 + (uVar4 >> 8 & 0xff00ff) & 0xff00ff00) +
                    (uVar7 + 0x800080 + (uVar7 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
                    uVar2 + 0x800080 + (uVar2 >> 8 & 0xff00ff) & 0xff00ff00);
        }
      }
    }
  }
  else {
    while( true ) {
      if (param_1 == 0) break;
      (*local_3c)(*param_2 * 4 + *(int *)(*param_3 + 0x20) * (int)param_2[2] +
                  *(int *)(*param_3 + 0x28),param_2[1],param_3[0x13],(char)param_2[3]);
      param_2 = param_2 + 4;
      param_1 = param_1 + -1;
    }
  }
  return;
}
