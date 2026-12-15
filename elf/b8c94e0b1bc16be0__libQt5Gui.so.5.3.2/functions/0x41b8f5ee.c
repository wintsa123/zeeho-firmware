// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBezier::bounds、FUN_41b56d90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b8f5ee
// 地址：0x41b8f5ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8f5ee(float *param_1,float *param_2,int *param_3,int param_4)

{
  int iVar1;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar2;
  float fVar3;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  fVar2 = param_2[1];
  fVar3 = *param_2;
  QBezier::bounds();
  if ((extraout_s1 <= fVar2) && (fVar2 < extraout_s1 + extraout_s3)) {
    if ((param_4 == 0x20) || ((extraout_s2 < 0.001 && (extraout_s3 < 0.001)))) {
      if (*param_1 <= fVar3) {
        if (param_1[1] < param_1[7]) {
          iVar1 = 1;
        }
        else {
          iVar1 = -1;
        }
        *param_3 = *param_3 + iVar1;
      }
    }
    else {
      FUN_41b56d90(param_1,auStack_68,auStack_48);
      FUN_41b8f5ee(auStack_68,param_2,param_3,param_4 + 1);
      FUN_41b8f5ee(auStack_48,param_2,param_3,param_4 + 1);
    }
  }
  return;
}
