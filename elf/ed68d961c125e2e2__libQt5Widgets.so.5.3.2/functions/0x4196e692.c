// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41969e4c、QRegion::boundingRect、FUN_41876aaa、QTransform::inverted、QTransform::mapRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196e692
// 地址：0x4196e692
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196e692(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;

  if (*(int *)(*(int *)(param_1 + 0x8c) + 4) != 0) {
    FUN_41969e4c();
  }
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfb;
  local_7c = 0;
  if ((param_4 != 0) && (*(int *)(param_1 + 0x4c) != -1)) {
    QRegion::boundingRect();
    local_5c = local_6c + -1;
    iStack_58 = local_68 + -1;
    local_54 = local_64 + 1;
    iStack_50 = local_60 + 1;
    FUN_41876aaa((QRectF *)&local_4c,&local_5c);
    local_7c = local_4c;
    uStack_78 = uStack_48;
    local_74 = uStack_44;
    local_70 = uStack_40;
    if (param_3 != 0) {
      QTransform::inverted((bool *)&local_4c);
      QTransform::mapRect((QRectF *)&local_4c);
      local_7c = extraout_s0;
      uStack_78 = extraout_s1;
      local_74 = extraout_s2;
      local_70 = extraout_s3;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x50) + 0x4c))
            ((QRectF *)&local_4c,*(int **)(param_1 + 0x50),&local_7c,0);
  for (iVar3 = 0; iVar1 = FUN_4195fee0((QRectF *)&local_4c), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_4195ff1a((QRectF *)&local_4c,iVar3);
    FUN_4196e29c(0x3f800000,param_1,*puVar2,param_2,param_3,param_4,param_5,0);
  }
  FUN_4195fe68((QRectF *)&local_4c);
  return;
}
