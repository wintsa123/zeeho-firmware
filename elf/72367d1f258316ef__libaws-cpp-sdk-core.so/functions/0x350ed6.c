// 功能：SymmetricCryptoBufSink::FinalizeCiphersAndFlushSink：完成输出 cipher 的 Finalize，把剩余密文写出到底层 ostream 并刷新 sink，随后标记流已最终化。
// 名称：FinalizeCiphersAndFlushSink
// 地址：0x350ed6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::FinalizeCiphersAndFlushSink() */

void __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::FinalizeCiphersAndFlushSink
          (SymmetricCryptoBufSink *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
  if ((iVar2 == 0) || (this[0x38] == (SymmetricCryptoBufSink)0x1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    writeOutput(this,true);
  }
  return;
}
