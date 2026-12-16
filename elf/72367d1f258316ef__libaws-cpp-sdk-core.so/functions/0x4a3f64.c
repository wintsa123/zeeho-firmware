// 功能：把连接记录分片策略设为吞吐优先，增大读缓冲
// 名称：s2n_connection_prefer_throughput
// 地址：0x4a3f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_prefer_throughput(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004a3d48(param_1,0x4000);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
