// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare，使用字符串 "audio/x-wav"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015db8
// 地址：0x15db8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015db8(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(*param_2 + 4) == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = QString::compare(param_2,0xb,"audio/x-wav",1);
    bVar2 = iVar1 == 0;
  }
  *(bool *)(param_1 + 0x3c) = bVar2;
  return;
}
