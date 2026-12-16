// 功能：实现 stop：清理、释放相关资源或注销对象；调用 ClientRecord::stop、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：stop
// 地址：0x21d08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::stop() */

int __thiscall ClientRecord::stop(ClientRecord *this)

{
  int iVar1;

  if (*(int *)(this + 0x3c) == 3) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,true);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","stop",0xe0,
                 "stop failed status:%d\n",iVar1);
      return iVar1;
    }
    *(undefined4 *)(this + 0x3c) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","stop",0xe5,
               "state is not ACTIVE\n");
  }
  return iVar1;
}
