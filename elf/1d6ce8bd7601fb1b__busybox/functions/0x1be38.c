// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000974ac、FUN_0008bab0、FUN_000907ae、FUN_00096e28，使用字符串 "bad address \'%s\'"，并访问全局量 LAB_0001be9e，根据条件分支处理。
// 名称：FUN_0001be38
// 地址：0x1be38
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001be38(char *param_1,uint param_2,int param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 auStack_48 [4];
  int local_44;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_44 = 0;
  if (*param_1 == '[') {
    pcVar7 = param_1 + 1;
    pcVar1 = (char *)FUN_0008b864(pcVar7,0x5d);
    if (pcVar1 != (char *)0x0) {
      if ((pcVar1[1] == ':') || (pcVar1[1] == '\0')) goto LAB_0001be9e;
    }
    pcVar7 = "bad address \'%s\'";
LAB_0001be6e:
    FUN_000974ac(pcVar7,param_1);
    if (-1 < (int)(param_4 << 0x1e)) {
      return (undefined4 *)0x0;
    }
    goto LAB_0001be82;
  }
  pcVar1 = (char *)FUN_0008bab0(param_1,0x3a);
  pcVar7 = param_1;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = (char *)FUN_0008b864(param_1,0x3a);
    if (pcVar1 == pcVar2) {
LAB_0001be9e:
      pcVar7 = (char *)FUN_000907ae(auStack_48 + -((uint)(pcVar1 + (8 - (int)pcVar7)) & 0xfffffff8),
                                    pcVar7,pcVar1 + (1 - (int)pcVar7));
      if (*pcVar1 != ':') {
        if (pcVar1[1] == '\0') goto LAB_0001bee8;
        pcVar1 = pcVar1 + 1;
      }
      param_2 = FUN_00096e28(pcVar1 + 1,0,10);
      piVar3 = (int *)FUN_000986b4();
      if ((*piVar3 != 0) || (0xffff < param_2)) {
        pcVar7 = "bad port spec \'%s\'";
        goto LAB_0001be6e;
      }
    }
  }
LAB_0001bee8:
  if (param_3 == 10) {
LAB_0001bef2:
    iVar4 = FUN_00099112(10,pcVar7,&local_40);
    if (iVar4 < 1) {
LAB_0001bf00:
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_34 = 0;
      local_38 = 1;
      local_40 = param_4 & 0xfffffffd;
      local_28 = 0;
      local_3c = param_3;
      uStack_24 = uStack_30;
      iVar4 = FUN_00086bec(pcVar7,0,&local_40,&local_44);
      if ((iVar4 != 0) || (local_44 == 0)) {
        FUN_000974ac("bad address \'%s\'",param_1);
        puVar5 = (undefined4 *)0x0;
        if ((param_4 & 2) != 0) {
LAB_0001be82:
                    /* WARNING: Subroutine does not return */
          FUN_00080764();
        }
        goto LAB_0001bf40;
      }
      iVar4 = local_44;
      do {
        if (*(int *)(iVar4 + 4) == 2) goto LAB_0001bfb2;
        iVar4 = *(int *)(iVar4 + 0x1c);
      } while (iVar4 != 0);
      iVar4 = local_44;
LAB_0001bfb2:
      puVar5 = (undefined4 *)FUN_00097610(*(int *)(iVar4 + 0x10) + 4);
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
      *puVar5 = *(undefined4 *)(iVar4 + 0x10);
      FUN_0009d99a(puVar5 + 1,uVar6);
    }
    else {
      puVar5 = (undefined4 *)FUN_000976be(0x20);
      *puVar5 = 0x1c;
      *(undefined2 *)(puVar5 + 1) = 10;
      puVar5[3] = local_40;
      puVar5[4] = local_3c;
      puVar5[5] = local_38;
      puVar5[6] = local_34;
    }
  }
  else {
    iVar4 = FUN_0009907e(pcVar7,&local_40);
    if (iVar4 == 0) {
      if (param_3 != 2) goto LAB_0001bef2;
      goto LAB_0001bf00;
    }
    puVar5 = (undefined4 *)FUN_000976be(0x14);
    *puVar5 = 0x10;
    *(undefined2 *)(puVar5 + 1) = 2;
    puVar5[2] = local_40;
  }
  uVar6 = FUN_00099060(param_2 & 0xffff);
  FUN_000901c4(puVar5 + 1,uVar6);
LAB_0001bf40:
  if (local_44 != 0) {
    FUN_00098d5c();
  }
  return puVar5;
}
