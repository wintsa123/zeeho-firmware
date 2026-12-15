// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae3fb8、QCursor::~QCursor、operator_delete、QListData::erase，根据条件分支处理。
// 名称：FUN_41ae4012
// 地址：0x41ae4012
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae4012(void **param_1,int param_2,undefined4 param_3)

{
  void **ppvVar1;
  uint *puVar2;
  uint uVar3;
  QCursor *this;
  void **local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_41ae3fb8(&local_18,param_1);
  ppvVar1 = local_18;
  puVar2 = *param_1;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    FUN_41ae3fb8(&local_14,param_1);
    local_18 = (void **)((int)ppvVar1 + (local_14 - (int)(puVar2 + uVar3 + 4)));
  }
  this = *local_18;
  if (this != (QCursor *)0x0) {
    QCursor::~QCursor(this);
    operator_delete(this);
  }
  QListData::erase(param_1);
  return;
}
