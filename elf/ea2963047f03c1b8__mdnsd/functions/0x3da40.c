// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e5e、memcmp、FUN_0003cd9c、FUN_00031798、FUN_00030e62，使用字符串 "AnonInfoAnswersQuestion: Answering qname %##s…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003da40
// 地址：0x3da40
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003da40(int param_1,int param_2)

{
  void *__s1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *__s2;
  char *pcVar5;
  undefined4 *puVar6;
  size_t sVar7;
  undefined4 *puVar8;
  int local_a210;
  int local_a20c;
  int local_a208;
  char acStack_a204 [203];
  undefined1 auStack_a139 [41249];

  FUN_00011e5e(acStack_a204,0x9b);
  if (((*(short *)(param_2 + 0x270) != 0xc) ||
      (puVar8 = *(undefined4 **)(param_2 + 0x44), puVar8 == (undefined4 *)0x0)) ||
     (puVar6 = *(undefined4 **)(param_1 + 0x28), puVar6 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  __s1 = (void *)*puVar8;
  __s2 = (void *)*puVar6;
  if (__s1 == (void *)0x0) {
    sVar7 = puVar6[1];
    iVar1 = puVar8[3];
    if (__s2 == (void *)0x0) {
      return 0;
    }
  }
  else {
    sVar7 = puVar8[1];
    if (__s2 != (void *)0x0) {
      if (puVar6[1] != sVar7) {
        return 0;
      }
      iVar1 = memcmp(__s1,__s2,puVar6[1]);
      if (iVar1 != 0) {
        return 0;
      }
      if (DAT_0007ad18 == 0) {
        return 1;
      }
      FUN_0003cd9c(3,"AnonInfoAnswersQuestion: Answering qname %##s, rname %##s, without validation"
                   ,param_2 + 0x170,*(undefined4 *)(param_1 + 0x1c));
      return 1;
    }
    iVar1 = puVar6[3];
    __s2 = __s1;
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00031798(*(undefined4 *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x20) + 4,__s2,sVar7,
                         acStack_a204,&local_a210);
    if (iVar2 == 0) {
      local_a210 = *(int *)(iVar1 + 0x1c);
      pcVar5 = "AnonInfoAnswersQuestion: NSEC3HashName failed for %##s";
    }
    else {
      if (local_a210 == 0x14) {
        FUN_00030e62(iVar1,0,&local_a20c,&local_a208,0,0);
        if (local_a210 != local_a20c) {
          FUN_0003cd9c(0,"AnonInfoAnswersQuestion: ERROR!! hlen %d not same as nxtLength %d");
          return 0;
        }
        iVar2 = 0;
        pcVar5 = acStack_a204;
        while( true ) {
          if (local_a20c <= iVar2) {
            if (DAT_0007ad18 != 0) {
              uVar3 = FUN_00034170(iVar1,*(int *)(iVar1 + 0x20) + 4,auStack_a139);
              uVar4 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
              FUN_0003cd9c(3,"AnonInfoAnswersQuestion: ResourceRecord %s matched question %##s (%s)"
                           ,uVar3,param_2 + 0x170,uVar4);
            }
            return 1;
          }
          if (*(char *)(local_a208 + iVar2) != *pcVar5) break;
          iVar2 = iVar2 + 1;
          pcVar5 = pcVar5 + 1;
        }
        return 0;
      }
      pcVar5 = "AnonInfoAnswersQuestion: hlen wrong %d";
    }
    FUN_0003cd9c(0,pcVar5,local_a210);
  }
  return 0;
}
