// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::endsWith、FUN_415ca486、QFileInfo::QFileInfo、QFileInfo::fileName、FUN_414d7bdc，使用字符串 "inode/directory"，根据条件分支处理，返回处理结果。
// 名称：FUN_415ca7e0
// 地址：0x415ca7e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ca7e0(undefined4 param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *local_38;
  QFileInfo aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = QString::endsWith(param_3,0x2f,1);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_415ca486(param_2);
    pcVar3 = *(code **)(*piVar2 + 0x10);
    QFileInfo::QFileInfo(aQStack_34,param_3);
    QFileInfo::fileName();
    (*pcVar3)(&local_38,piVar2,&local_30,param_4);
    FUN_414d7bdc(&local_30);
    QFileInfo::~QFileInfo(aQStack_34);
    FUN_414e5ca0(param_1,&local_38);
  }
  else {
    local_38 = QListData::shared_null;
    FUN_414dabe4(&local_30,"inode/directory");
    FUN_414f8bc8(aQStack_34,local_30,uStack_2c);
    FUN_414dc9cc(&local_38,aQStack_34);
    FUN_414e5ca0(param_1,&local_38);
    FUN_414d7bdc(aQStack_34);
  }
  FUN_414dac86(&local_38);
  return param_1;
}
