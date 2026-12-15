// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<QFunnyPlayerSession::PlayerMetaData>
// 地址：0x19080
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

int qRegisterMetaType<QFunnyPlayerSession::PlayerMetaData>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<QFunnyPlayerSession::PlayerMetaData>();
  return iVar1;
}
