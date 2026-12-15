// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ad0、FUN_00020326、FUN_00029df8、FUN_0002a054、memcpy，使用字符串 "obj_lib.c"，并访问全局量 LAB_0002cd56，根据条件分支处理。
// 名称：FUN_0002cc08
// 地址：0x2cc08
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0002cc08(int *param_1)

{
  int *piVar1;
  void *__dest;
  size_t sVar2;
  void *local_10;
  void *local_c;

  local_c = (void *)0x0;
  local_10 = (void *)0x0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((param_1[5] & 1U) == 0) {
    return param_1;
  }
  piVar1 = (int *)FUN_00022ad0();
  if (piVar1 == (int *)0x0) {
    FUN_00020326(8,0x65,0xd,"obj_lib.c",0x50);
    return (int *)0x0;
  }
  __dest = (void *)FUN_00029df8(param_1[3],"obj_lib.c",0x53);
  if (__dest == (void *)0x0) {
LAB_0002cd56:
    FUN_00020326(8,0x65,0x41,"obj_lib.c",0x72);
    if (local_c != (void *)0x0) {
      FUN_0002a054(local_c);
    }
    if (local_10 != (void *)0x0) {
      FUN_0002a054(local_10);
    }
    if (__dest != (void *)0x0) {
      FUN_0002a054(__dest);
    }
    if (piVar1 != (int *)0x0) {
      FUN_0002a054(piVar1);
    }
    piVar1 = (int *)0x0;
  }
  else {
    if (param_1[4] != 0) {
      memcpy(__dest,(void *)param_1[4],param_1[3]);
    }
    piVar1[4] = (int)__dest;
    piVar1[3] = param_1[3];
    piVar1[2] = param_1[2];
    *piVar1 = 0;
    piVar1[1] = *piVar1;
    if (param_1[1] != 0) {
      sVar2 = strlen((char *)param_1[1]);
      local_c = (void *)FUN_00029df8(sVar2 + 1,"obj_lib.c",0x60);
      if (local_c == (void *)0x0) goto LAB_0002cd56;
      memcpy(local_c,(void *)param_1[1],sVar2 + 1);
      piVar1[1] = (int)local_c;
    }
    if (*param_1 != 0) {
      sVar2 = strlen((char *)*param_1);
      local_10 = (void *)FUN_00029df8(sVar2 + 1,"obj_lib.c",0x69);
      if (local_10 == (void *)0x0) goto LAB_0002cd56;
      memcpy(local_10,(void *)*param_1,sVar2 + 1);
      *piVar1 = (int)local_10;
    }
    piVar1[5] = param_1[5] | 0xd;
  }
  return piVar1;
}
