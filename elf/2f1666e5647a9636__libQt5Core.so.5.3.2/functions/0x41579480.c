// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QThread::QThread、QMutex::QMutex、FUN_4157852c、sigaction，操作全局量 PTR_LAB_415784c6_1_41787618、DAT_4178d700，读写参数对象字段，返回处理结果。
// 名称：FUN_41579480
// 地址：0x41579480
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_41579480(QThread *param_1)

{
  _union_1051 local_9c [33];
  undefined4 local_18;

  QThread::QThread(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_415784c6_1_41787618;
  QMutex::QMutex((QMutex *)(param_1 + 8),0);
  *(undefined1 **)(param_1 + 0xc) = QHashData::shared_null;
  FUN_4157852c(&DAT_4178d700,0x800);
  sigaction(0x11,(sigaction *)0x0,(sigaction *)local_9c);
  local_9c[0].sa_handler = (__sighandler_t)&LAB_415784dc_1;
  local_18 = 5;
  sigaction(0x11,(sigaction *)local_9c,(sigaction *)&DAT_4178d708);
  DAT_4178d794 = param_1;
  return param_1;
}
