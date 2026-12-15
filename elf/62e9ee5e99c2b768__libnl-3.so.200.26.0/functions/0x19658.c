// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nl_object_dump、nl_cache_include、nl_cache_include_v2，使用字符串 "DBG<2>%20s:%-4u %s: Including object %p into …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019658
// 地址：0x19658
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019658(void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  void *param6;
  int iVar6;

  puVar5 = *(undefined4 **)(param_2 + 4);
  param6 = (void *)*puVar5;
  iVar6 = *(int *)((int)param6 + 0x20);
  if (1 < nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Including object %p into cache %p\n","lib/cache_mngr.c",0x34
            ,"include_cb",param_1,param6);
    *piVar3 = iVar1;
    if (3 < nl_debug) {
      nl_object_dump(param_1,nl_debug_dp);
    }
    param6 = (void *)*puVar5;
  }
  pcVar4 = *(code **)(iVar6 + 0x24);
  if (pcVar4 != (code *)0x0) {
    iVar1 = (*pcVar4)(param6,param_1);
    if (iVar1 != 0) {
      return 0;
    }
    param6 = (void *)*puVar5;
  }
  pcVar4 = *(code **)(iVar6 + 0x28);
  if (pcVar4 != (code *)0x0) {
    uVar2 = (*pcVar4)(param6,param_1,puVar5[1],puVar5[2],puVar5[3]);
    return uVar2;
  }
  if (puVar5[2] == 0) {
    uVar2 = nl_cache_include(param6,param_1,puVar5[1],puVar5[3]);
    return uVar2;
  }
  uVar2 = nl_cache_include_v2(param6,param_1,puVar5[2],puVar5[3]);
  return uVar2;
}
