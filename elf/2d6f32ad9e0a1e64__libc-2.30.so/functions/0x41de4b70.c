// 功能：实现 sleep：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、nanosleep，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sleep
// 地址：0x41de4b70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint sleep(uint __seconds)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  timespec local_20;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  local_20.tv_sec = 0;
  local_20.tv_nsec = 0;
  while( true ) {
    uVar2 = __seconds;
    if (0x7ffffffe < __seconds) {
      uVar2 = 0x7fffffff;
    }
    local_20.tv_sec = local_20.tv_sec + uVar2;
    __seconds = __seconds - local_20.tv_sec;
    iVar1 = nanosleep(&local_20,&local_20);
    if (iVar1 < 0) break;
    if (__seconds == 0) {
      *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
      return 0;
    }
  }
  return local_20.tv_sec + __seconds;
}
