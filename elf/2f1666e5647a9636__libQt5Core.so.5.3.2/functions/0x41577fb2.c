// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTemporaryFile::QTemporaryFile、QTemporaryFile::open、flock、getpid、fcntl，操作全局量 LAB_41577fca，根据条件分支处理，返回处理结果。
// 名称：FUN_41577fb2
// 地址：0x41577fb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41577fb2(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  QTemporaryFile aQStack_28 [4];
  int *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  __pid_t local_14;

  QTemporaryFile::QTemporaryFile(aQStack_28);
  iVar1 = QTemporaryFile::open(aQStack_28,3);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*local_24 + 0x14))();
    iVar1 = (**(code **)(*piVar2 + 0x70))();
    iVar3 = flock(iVar1,6);
    if (iVar3 != -1) {
      local_20 = 1;
      uStack_1c = 0;
      local_18 = 0;
      local_14 = getpid();
      iVar1 = fcntl(iVar1,6,&local_20);
      bVar4 = iVar1 != -1;
      goto LAB_41577fca;
    }
  }
  bVar4 = false;
LAB_41577fca:
  QTemporaryFile::~QTemporaryFile(aQStack_28);
  return bVar4;
}
