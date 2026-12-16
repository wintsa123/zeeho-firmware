// 功能：实现 store：设置、写入或发送数据；调用 __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历。
// 名称：store
// 地址：0x2ba864
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::atomic<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   >::store(std::chrono::duration<long long, std::ratio<1ll, 1000ll> >, std::memory_order) */

undefined8
std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::store
          (duration *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  duration *local_14;

  local_20 = param_3;
  uStack_1c = param_4;
  local_14 = param_1;
  puVar3 = (undefined8 *)
           __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>(param_1);
  puVar4 = (undefined4 *)
           __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
                     ((duration *)&local_20);
  uVar5 = puVar4[1];
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar3);
    uVar2 = *puVar3;
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *(undefined4 *)puVar3 = *puVar4;
  *(undefined4 *)((int)puVar3 + 4) = uVar5;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
