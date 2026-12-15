// 功能：实现 pthread_attr_getaffinity_np：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "pthread_attr_getaffinity_np"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pthread_attr_getaffinity_np
// 地址：0x70dc8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_attr_getaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  pthread_attr_t *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00070de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b2f4)();
    return iVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __attr;
    FUN_000d9ddc();
    __attr = local_43c;
  }
  local_43c = (pthread_attr_t *)(*DAT_0015b2f4)(__attr,__cpusetsize,__cpuset);
  if (local_43c != (pthread_attr_t *)0x0 || (__cpuset == (cpu_set_t *)0x0 || __cpusetsize == 0)) {
    return (int)local_43c;
  }
  if (CARRY4(__cpusetsize,(uint)__cpuset)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar2 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar7 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__cpuset,__cpusetsize,&local_438);
  }
  if (__cpusetsize < 0x21) {
    iVar6 = (int)*(char *)(((uint)__cpuset >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__cpuset & 7))) goto LAB_00070b90;
    uVar7 = (int)__cpuset->__bits + (__cpusetsize - 1);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar7 & 7))) goto LAB_00070b90;
  }
  else {
    if ((0x40 < __cpusetsize) ||
       ((iVar6 = (int)*(char *)(((uint)__cpuset >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)__cpuset & 7))))) goto LAB_00070b90;
    uVar7 = (int)__cpuset->__bits + (__cpusetsize >> 2);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar7 & 7))) goto LAB_00070b90;
    uVar7 = (int)__cpuset->__bits + (__cpusetsize - 1);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar7 & 7))) goto LAB_00070b90;
    uVar7 = (int)__cpuset->__bits + (__cpusetsize * 3 >> 2);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar7 & 7))) goto LAB_00070b90;
  }
  uVar7 = (int)__cpuset->__bits + (__cpusetsize >> 1);
  iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return (int)local_43c;
  }
  if ((int)(uVar7 & 7) < iVar6) {
    return (int)local_43c;
  }
LAB_00070b90:
  iVar6 = __asan_region_is_poisoned(__cpuset,__cpusetsize);
  if ((iVar6 != 0) && (iVar3 = FUN_000da72c("pthread_attr_getaffinity_np"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      local_440 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_444 = local_440;
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return (int)local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar6,1,__cpusetsize,0,0);
  }
  return (int)local_43c;
}
