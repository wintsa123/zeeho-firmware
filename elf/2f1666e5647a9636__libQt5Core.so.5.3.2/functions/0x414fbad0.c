// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414fb800、BezierEase::value、QMessageLogger::warning、FUN_414fb544、FUN_414fb694，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fbad0
// 地址：0x414fbad0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414fbad0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(*(int *)(param_2 + 0x14) + 4) != 0) {
    if (*(char *)(param_2 + 0x28) == '\0') {
      FUN_414fb800();
    }
    if (*(char *)(param_2 + 0x29) == '\0') {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '#';
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qeasingcurve.cpp"
      ;
      local_20 = "virtual qreal BezierEase::value(qreal)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QEasingCurve: Invalid bezier curve");
    }
    else {
      for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x24); iVar2 = iVar2 + 1) {
        FUN_414fb544(param_2 + 0x20);
        if (param_1 <=
            *(float *)(*(int *)(param_2 + 0x20) + iVar2 * 4 +
                      *(int *)(*(int *)(param_2 + 0x20) + 0xc))) break;
      }
      iVar1 = FUN_414fb694(param_2 + 0x1c);
      pfVar3 = (float *)(iVar1 + iVar2 * 0x20);
      fVar5 = *pfVar3;
      fVar4 = pfVar3[2] * 3.0;
      fVar6 = ((pfVar3[6] - fVar5) + fVar4) - pfVar3[4] * 3.0;
      fVar4 = (float)FUN_414faa98(((fVar5 * 3.0 - pfVar3[2] * 6.0) + pfVar3[4] * 3.0) / fVar6,
                                  (fVar4 + fVar5 * -3.0) / fVar6,(fVar5 - param_1) / fVar6);
      fVar5 = 1.0 - fVar4;
      param_1 = fVar5 * fVar5 * fVar5 * pfVar3[1] + fVar5 * fVar5 * 3.0 * fVar4 * pfVar3[3] +
                fVar5 * 3.0 * fVar4 * fVar4 * pfVar3[5] + fVar4 * fVar4 * fVar4 * pfVar3[7];
    }
  }
  return param_1;
}
