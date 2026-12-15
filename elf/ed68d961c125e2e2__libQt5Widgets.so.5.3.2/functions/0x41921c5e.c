// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::QIcon、QFileInfo::QFileInfo、QIcon::~QIcon、FUN_4186e0ca，读写参数对象字段，返回处理结果。
// 名称：FUN_41921c5e
// 地址：0x41921c5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41921c5e(undefined4 *param_1,int param_2,QFileInfo *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_1c;
  QFileInfo *pQStack_18;

  *param_1 = &QArrayData::shared_null;
  puVar3 = param_1;
  local_1c = param_2;
  pQStack_18 = param_3;
  QIcon::QIcon((QIcon *)(param_1 + 1));
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 2),param_3);
  pcVar1 = *(code **)(**(int **)(param_2 + 0x20) + 0xc);
  (*pcVar1)((QIcon *)&local_1c,*(int **)(param_2 + 0x20),param_3,pcVar1,puVar3);
  uVar2 = param_1[1];
  param_1[1] = local_1c;
  local_1c = uVar2;
  QIcon::~QIcon((QIcon *)&local_1c);
  (**(code **)(**(int **)(param_2 + 0x20) + 0x10))
            ((QIcon *)&local_1c,*(int **)(param_2 + 0x20),param_3);
  uVar2 = *param_1;
  *param_1 = local_1c;
  local_1c = uVar2;
  FUN_4186e0ca((QIcon *)&local_1c);
  return param_1;
}
