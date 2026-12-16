// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ca7e0、FUN_415ca518、QMimeType::isValid、FUN_414dac86、QMimeType::~QMimeType，操作全局量 LAB_415cabca、LAB_415cad02，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cab58
// 地址：0x415cab58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType *
FUN_415cab58(QMimeType *param_1,int param_2,undefined4 param_3,QIODevice *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  QMimeType *this;
  undefined1 *local_4c;
  QIODevice aQStack_48 [4];
  int local_44;
  QMimeType aQStack_40 [4];
  QMimeType aQStack_3c [4];
  undefined1 *local_38;
  int local_34;
  int local_30;

  *param_5 = 0;
  FUN_415ca7e0(&local_4c);
  if (*(int *)(local_4c + 0xc) - *(int *)(local_4c + 8) == 1) {
    this = aQStack_3c;
    *param_5 = 100;
    FUN_415ca518(this,param_2,local_4c + *(int *)(local_4c + 8) * 4 + 0x10);
    iVar1 = QMimeType::isValid(this);
    if (iVar1 == 0) {
      local_38 = local_4c;
      local_4c = QListData::shared_null;
      FUN_414dac86(&local_38);
      QMimeType::~QMimeType(this);
      goto LAB_415cabca;
    }
    QMimeType::QMimeType(param_1,this);
LAB_415cad02:
    QMimeType::~QMimeType(this);
  }
  else {
LAB_415cabca:
    iVar1 = QIODevice::isOpen(param_4);
    this = (QMimeType *)&local_38;
    if (iVar1 != 0) {
      QIODevice::peek(aQStack_48,0x4000);
      local_44 = 0;
      FUN_415ca59c(aQStack_40,param_2,aQStack_48,&local_44);
      iVar1 = QMimeType::isValid(aQStack_40);
      if ((iVar1 != 0) && (0 < local_44)) {
        QMimeType::name();
        FUN_414e7a20(this,&local_4c);
        while (iVar2 = FUN_414e78b8(this), iVar1 = local_30, iVar2 != 0) {
          for (; local_34 != 0; local_34 = local_34 + -1) {
            iVar2 = FUN_415ca9f4(param_2,iVar1,aQStack_3c);
            if (iVar2 != 0) {
              *param_5 = 100;
              FUN_415ca518(param_1,param_2,iVar1);
              FUN_414dac86(this);
              goto LAB_415caca2;
            }
          }
          local_30 = local_30 + 4;
        }
        FUN_414dac86(this);
        *param_5 = local_44;
        QMimeType::QMimeType(param_1,aQStack_40);
LAB_415caca2:
        FUN_414d7bdc(aQStack_3c);
        QMimeType::~QMimeType(aQStack_40);
        FUN_414d7bbc(aQStack_48);
        goto LAB_415cacb4;
      }
      QMimeType::~QMimeType(aQStack_40);
      FUN_414d7bbc(aQStack_48);
    }
    if (1 < *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8)) {
      *param_5 = 0x14;
      QtPrivate::QStringList_sort(&local_4c,1);
      FUN_415ca518(this,param_2,local_4c + *(int *)(local_4c + 8) * 4 + 0x10);
      iVar1 = QMimeType::isValid(this);
      if (iVar1 != 0) {
        QMimeType::QMimeType(param_1,this);
        goto LAB_415cad02;
      }
      QMimeType::~QMimeType(this);
    }
    local_38 = *(undefined1 **)(param_2 + 4);
    FUN_414d5462();
    FUN_415ca518(param_1,param_2,this);
    FUN_414d7bdc(this);
  }
LAB_415cacb4:
  FUN_414dac86(&local_4c);
  return param_1;
}
