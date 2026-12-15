// 功能：ClientRecord：读取 音量。
// 名称：getVolume
// 地址：0x21b78
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::getVolume() */

int __thiscall ClientRecord::getVolume(ClientRecord *this)

{
  int iVar1;
  int local_c;

  if ((*(uint *)(this + 0x3c) & 0xfffffffd) != 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","getVolume",0x12a,
               "state is not ACTIVE or IDLE\n");
    return *(int *)(this + 0x1c);
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 < 0) {
    local_c = 0;
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),9,&local_c,false);
    if (iVar1 == 0) {
      *(int *)(this + 0x1c) = local_c;
      return local_c;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","getVolume",0x120,
               "get volume form server failed.\n");
    iVar1 = *(int *)(this + 0x1c);
  }
  return iVar1;
}
