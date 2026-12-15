// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、malloc、coprocessor_movefromRt、strlen、stpcpy，使用字符串 ".so.2"，并访问全局量 DAT_41e63fa0，根据条件分支处理。
// 名称：FUN_41e1d8e0
// 地址：0x41e1d8e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1d8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *__s;
  undefined4 uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_28;

  puVar7 = *(undefined4 **)(param_1 + 0x18);
  uStack_28 = param_4;
  if (puVar7 == (undefined4 *)0x0) {
    puVar6 = DAT_41e63fa0;
    if (DAT_41e63fa0 == (undefined *)0x0) {
      puVar6 = &DAT_41e63f98;
    }
    puVar7 = *(undefined4 **)(puVar6 + 4);
    if (*(undefined4 **)(puVar6 + 4) != (undefined4 *)0x0) {
      while (iVar5 = strcmp((char *)*puVar7,(char *)(param_1 + 0x20)), iVar5 != 0) {
        if ((undefined4 *)puVar7[2] == (undefined4 *)0x0) {
          piVar8 = puVar7 + 2;
          goto LAB_41e1d9b4;
        }
        puVar7 = (undefined4 *)puVar7[2];
      }
      iVar5 = puVar7[1];
      *(undefined4 **)(param_1 + 0x18) = puVar7;
      goto joined_r0x41e1d92e;
    }
    piVar8 = (int *)(puVar6 + 4);
LAB_41e1d9b4:
    puVar7 = malloc(0xc);
    *piVar8 = (int)puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return 0xffffffff;
    }
    puVar7[1] = 0;
    iVar5 = *piVar8;
    *puVar7 = (char *)(param_1 + 0x20);
    *(undefined4 *)(iVar5 + 8) = 0;
    puVar7 = (undefined4 *)*piVar8;
    *(undefined4 **)(param_1 + 0x18) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  iVar5 = puVar7[1];
joined_r0x41e1d92e:
  if (iVar5 != 0) {
    return 0;
  }
  __s = (char *)(param_1 + 0x20);
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sVar1 = strlen(__s);
  uVar11 = *(undefined4 *)((undefined *)0x8 + iVar10);
  iVar5 = -(sVar1 + 0x14 & 0xfffffff8);
  *(undefined4 *)((int)&uStack_28 + iVar5) = 0x6e62696c;
  *(undefined4 *)((int)register0x00000054 + iVar5 + -0x24) = 0x5f7373;
  pcVar2 = stpcpy((char *)((int)register0x00000054 + iVar5 + -0x21),__s);
  builtin_strncpy(pcVar2,".so.2",6);
  uVar3 = __libc_dlopen_mode((int)&uStack_28 + iVar5,0x80000002);
  iVar9 = *(int *)(param_1 + 0x18);
  puVar7[1] = uVar3;
  if (*(int *)(iVar9 + 4) == 0) {
    *(undefined4 *)(iVar9 + 4) = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar10) = uVar11;
  }
  else if (DAT_41e63fa4 != '\0') {
    sVar1 = strlen(__s);
    iVar10 = -(sVar1 + 0x12 & 0xfffffff8);
    *(undefined4 *)((int)&uStack_28 + iVar10 + iVar5) = 0x73736e5f;
    *(undefined1 *)((int)register0x00000054 + iVar10 + iVar5 + -0x24) = 0x5f;
    pcVar2 = stpcpy((char *)((int)register0x00000054 + iVar10 + iVar5 + -0x23),__s);
    builtin_strncpy(pcVar2,"_init",6);
    pcVar4 = (code *)__libc_dlsym(*(undefined4 *)(iVar9 + 4),(int)&uStack_28 + iVar10 + iVar5);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(DAT_41e63fa8 ^ __pointer_chk_guard);
    }
  }
  return 0;
}
