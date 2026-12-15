// 功能：实现 filePath：处理相关业务逻辑；调用 QFileSystemModel::filePath、FUN_4191c99a、FUN_4191c288、FUN_4191be96、FUN_41921c2e，操作全局量 LAB_4191d0bc，根据条件分支处理，返回处理结果。
// 名称：filePath
// 地址：0x4191d018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::filePath(QModelIndex const&) const */

QModelIndex * QFileSystemModel::filePath(QModelIndex *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_r1;
  int iVar5;
  undefined4 *local_30;
  undefined4 local_2c;
  QString aQStack_28 [4];
  undefined4 local_24 [2];

  iVar5 = *(int *)(in_r1 + 4);
  FUN_4191c99a(&local_30,iVar5);
  iVar2 = FUN_4191c288(iVar5);
  iVar3 = FUN_4191be96(*(undefined4 *)(iVar2 + 0x18));
  if ((iVar3 != 0) && (iVar3 = FUN_41921c2e(iVar5 + 0x5c), iVar3 != 0)) {
    piVar4 = (int *)FUN_418b5f12(iVar5 + 0xc0,&local_30,0);
    if ((*piVar4 != *(int *)(iVar5 + 0xc0)) && (iVar2 = FUN_4191fd28(iVar2), iVar2 != 0)) {
      QFileInfo::QFileInfo((QFileInfo *)&local_2c,(QString *)&local_30);
      QFileInfo::canonicalFilePath();
      QFileInfo::QFileInfo((QFileInfo *)local_24,aQStack_28);
      uVar1 = local_24[0];
      local_24[0] = local_2c;
      local_2c = uVar1;
      QFileInfo::~QFileInfo((QFileInfo *)local_24);
      FUN_4186e0ca(aQStack_28);
      iVar2 = QFileInfo::exists();
      if (iVar2 != 0) {
        QFileInfo::filePath();
        QFileInfo::~QFileInfo((QFileInfo *)&local_2c);
        goto LAB_4191d0bc;
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_2c);
    }
  }
  *(undefined4 **)param_1 = local_30;
  local_30 = &QArrayData::shared_null;
LAB_4191d0bc:
  FUN_4186e0ca(&local_30);
  return param_1;
}
