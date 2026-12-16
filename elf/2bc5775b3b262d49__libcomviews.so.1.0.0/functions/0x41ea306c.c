// 功能：按 64 位设备 ID 在设备列表中线性查找下标，遇到空指针项打印警告，未找到返回 -1。
// 名称：indexOfDevId
// 地址：0x41ea306c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::indexOfDevId(unsigned long long) */

int ComDeviceSelect::indexOfDevId(ulonglong param_1)

{
  QDebug *pQVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  int *piVar3;
  int iVar4;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  iVar4 = 0;
  do {
    iVar2 = *(int *)((int)param_1 + 0x28);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) {
      return -1;
    }
    piVar3 = (int *)**(undefined4 **)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10);
    if (piVar3 == (int *)0x0) {
      local_34 = "dialog/comdialog.cpp";
      pcStack_30 = "int ComDeviceSelect::indexOfDevId(quint64)";
      local_3c = 1;
      uStack_38 = 0x2a6;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2a6);
      QDebug::operator<<(pQVar1,"There\'s null pointer in macList.plz check.");
      QDebug::~QDebug(aQStack_40);
    }
    else if (piVar3[1] == in_r3 && *piVar3 == in_r2) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
