// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001bad6、QRegion::QRegion、QRegion::isEmpty、QRegion::rects、FUN_0001bdde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b644
// 地址：0x1b644
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b644(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QRegion aQStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;

  local_34 = *(undefined4 *)(param_1 + 0x5c);
  iVar3 = 0;
  *(undefined4 **)(param_1 + 0x5c) = &QListData::shared_null;
  FUN_0001bad6(&local_34);
  local_2c = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
  local_34 = 0;
  uStack_30 = 0;
  iStack_28 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38);
  QRegion::QRegion(aQStack_58,&local_34,0);
  while ((iVar3 < *(int *)(*(int *)(param_1 + 0x10) + 0xc) - *(int *)(*(int *)(param_1 + 0x10) + 8)
         && (iVar1 = QRegion::isEmpty(), iVar1 == 0))) {
    iVar3 = iVar3 + 1;
  }
  QRegion::rects();
  FUN_0001bdde(auStack_54,&local_34);
  FUN_0001bb32(&local_34);
  while( true ) {
    if (local_50 != 0) break;
    if (local_4c == puStack_48) break;
    local_44 = *local_4c;
    uStack_40 = local_4c[1];
    iStack_3c = local_4c[2];
    iStack_38 = local_4c[3];
    local_50 = 1;
    do {
      local_34 = local_44;
      uStack_30 = uStack_40;
      local_2c = iStack_3c;
      iStack_28 = iStack_38;
      local_24 = 0xffffffff;
      if (**(uint **)(param_1 + 0x5c) < 2) {
        uVar2 = QListData::append();
      }
      else {
        uVar2 = FUN_0001bce0(param_1 + 0x5c,0x7fffffff,1);
      }
      FUN_0001b0de(uVar2,&local_34);
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    local_4c = local_4c + 4;
    local_50 = 0;
  }
  local_50 = local_50 + 1;
  FUN_0001bb32(auStack_54);
  *(undefined1 *)(param_1 + 100) = 1;
  QRegion::~QRegion(aQStack_58);
  return;
}
