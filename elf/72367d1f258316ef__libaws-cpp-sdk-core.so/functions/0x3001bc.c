// 功能：通过过程链接表转发对 RAND_set_rand_engine 的调用。
// 名称：RAND_set_rand_engine
// 地址：0x3001bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_set_rand_engine(ENGINE *engine)

{
  int iVar1;

  iVar1 = RAND_set_rand_engine(engine);
  return iVar1;
}
