// 功能：ClientRecord：初始化 Check。
// 名称：initCheck
// 地址：0x21c1c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::initCheck() */

undefined4 __thiscall ClientRecord::initCheck(ClientRecord *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x3c) == 1) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),10,false);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","initCheck",0x9a,
             "state is not IDLE\n");
  return 0xffffd8f2;
}
