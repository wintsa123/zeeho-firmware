// 功能：实现 __sanitizer_acquire_crash_state：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_000c0a74，包含循环遍历，返回处理结果。
// 名称：__sanitizer_acquire_crash_state
// 地址：0x1b494
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool __sanitizer_acquire_crash_state(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_000c0a74;
  do {
    ExclusiveAccess(0xc0a74);
    bVar1 = (bool)hasExclusiveAccess(0xc0a74);
  } while (!bVar1);
  DAT_000c0a74 = 1;
  DataMemoryBarrier(0x1b);
  return cVar2 == '\0';
}
