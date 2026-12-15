// 功能：SymmetricCryptoBufSink::sync：检查 cipher 与目标流可用后调用 writeOutput 把暂存明文加密写出，成功返回 0，失败返回 -1。
// 名称：sync
// 地址：0x351356
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::sync() */

undefined4 __thiscall Aws::Utils::Crypto::SymmetricCryptoBufSink::sync(SymmetricCryptoBufSink *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
  if ((iVar2 == 0) ||
     (bVar1 = std::ios::operator_cast_to_bool
                        ((ios *)(*(int *)(this + 0x30) + *(int *)(**(int **)(this + 0x30) + -0xc))),
     !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = writeOutput(this,false);
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
