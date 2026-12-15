// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、strchr、__res_context_hostalias、__res_context_search、FUN_00010f04，操作全局量 LAB_000116f0、LAB_0001176e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001160c
// 地址：0x1160c
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001160c(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,int *param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_838 [1024];
  int local_438;
  int *local_434;
  undefined1 *local_430;
  undefined1 auStack_42c [1032];

  if (param_3 == 2) {
    uVar4 = 1;
    uVar1 = 4;
  }
  else {
    if (param_3 != 10) {
      *param_8 = 4;
      *param_7 = 0x61;
      return 0xffffffff;
    }
    uVar4 = 0x1c;
    uVar1 = 0x10;
  }
  local_434 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(param_4 + 8) = param_3;
  *(undefined4 *)(param_4 + 0xc) = uVar1;
  local_438 = *local_434;
  pcVar2 = strchr(param_2,0x2e);
  if ((pcVar2 == (char *)0x0) &&
     (pcVar2 = (char *)__res_context_hostalias(param_1,param_2,auStack_42c,0x401),
     pcVar2 != (char *)0x0)) {
    param_2 = pcVar2;
  }
  uVar1 = 0;
  local_430 = auStack_838;
  iVar3 = __res_context_search(param_1,param_2,1,uVar4,auStack_838,0x400,&local_430,0,0,0,0);
  if (-1 < iVar3) {
    uVar1 = FUN_00010f04(param_1,local_430,iVar3,param_2,uVar4,param_4,param_5,param_6,param_7,
                         param_8,param_9,param_10);
    if (local_430 == auStack_838) {
      return uVar1;
    }
    goto LAB_000116f0;
  }
  iVar3 = *local_434;
  if (iVar3 < 0x19) {
    if (0x16 < iVar3) {
      uVar1 = 0xffffffff;
      *local_434 = -1;
      *param_8 = -1;
      goto LAB_0001176e;
    }
    if (iVar3 != 3) goto LAB_0001175a;
    uVar1 = 0xfffffffe;
    *local_434 = 2;
    *param_8 = 2;
LAB_0001172c:
    *param_7 = 0xb;
  }
  else {
    uVar1 = 0xffffffff;
    if (1 < iVar3 - 0x6eU) {
      uVar1 = 0;
    }
LAB_0001175a:
    iVar3 = *local_434;
    *param_8 = iVar3;
    if (iVar3 == 2) goto LAB_0001172c;
LAB_0001176e:
    *local_434 = local_438;
  }
  if (local_430 == auStack_838) {
    return uVar1;
  }
LAB_000116f0:
  free(local_430);
  return uVar1;
}
