// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittable::QBlittable、QImage::QImage、FUN_0001a7b8、FUN_0001b008、FUN_0001a5ae，操作全局量 PTR_FUN_0001acc4_1_000338a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a7f8
// 地址：0x1a7f8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QBlittable *
FUN_0001a7f8(QBlittable *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QBlittable::QBlittable(param_1,param_2,0x3f);
  *(undefined ***)param_1 = &PTR_FUN_0001acc4_1_000338a4;
  *(undefined4 *)(param_1 + 8) = 0;
  QImage::QImage((QImage *)(param_1 + 0xc));
  local_50 = *param_2;
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x20) = param_4;
  local_4c = param_2[1];
  local_44 = 0;
  param_1[0x1c] = (QBlittable)0x1;
  local_24 = 0;
  local_54 = 0x1000;
  local_34 = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_30 = uStack_40;
  uStack_28 = uStack_40;
  uStack_1c = uStack_40;
  local_48 = FUN_0001a7b8(param_4);
  if (local_48 == 0) {
    local_48 = 0x418c04;
  }
  local_58 = 0xf;
  iVar1 = FUN_0001b008();
  pcVar2 = *(code **)(iVar1 + 0x24);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0001a5ae();
  }
  (*pcVar2)(iVar1,&local_58,param_1 + 8);
  (**(code **)(*(int *)(param_1 + 8) + 0x5c))(*(int *)(param_1 + 8),0,0,0,0);
  return param_1;
}
