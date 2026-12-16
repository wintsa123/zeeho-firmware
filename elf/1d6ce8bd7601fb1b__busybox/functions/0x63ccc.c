// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_0008b8ec、FUN_0008b864、FUN_00060fe8、FUN_00096e28，使用字符串 ""%s" may be inet %s, but it is not allowed in…"，并访问全局量 LAB_000b2204，根据条件分支处理。
// 名称：FUN_00063ccc
// 地址：0x63ccc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063ccc(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined2 uVar6;
  char local_34 [4];
  undefined4 local_30;

  if (param_3 == 0x11) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("\"%s\" may be inet %s, but it is not allowed in this context",param_2,"prefix");
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = FUN_0008b8ec(param_2,"default");
  if (((iVar1 == 0) || (iVar1 = FUN_0008b8ec(param_2,&LAB_000b2204), iVar1 == 0)) ||
     (iVar1 = FUN_0008b8ec(param_2,&DAT_000b2c83), iVar1 == 0)) {
    *param_1 = (char)param_3;
  }
  else {
    puVar2 = (undefined1 *)FUN_0008b864(param_2,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    iVar1 = FUN_00060fe8(param_1,param_2,param_3);
    if (iVar1 == 0) {
      if (*param_1 == '\n') {
        uVar6 = 0x80;
      }
      else {
        uVar6 = 0x20;
      }
      *(undefined2 *)(param_1 + 2) = uVar6;
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      local_34[0] = '\0';
      uVar3 = FUN_00096e28(puVar2 + 1,0,0);
      piVar4 = (int *)FUN_000986b4();
      if (((*piVar4 != 0) || ((uint)(int)*(short *)(param_1 + 2) < uVar3)) &&
         (iVar1 = FUN_00060fe8(local_34,puVar2 + 1,param_3), iVar1 != 0)) goto LAB_00063d8c;
      if (local_34[0] == '\x02') {
        uVar5 = FUN_0009950c(local_30);
        uVar3 = 0;
        if ((-uVar5 & ~uVar5) != 0) {
LAB_00063d8c:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("an %s %s is expected rather than \"%s\"",&DAT_000c5735,"prefix",param_2);
        }
        for (; uVar5 != 0; uVar5 = uVar5 << 1) {
          uVar3 = uVar3 + 1;
        }
        if ((uint)(int)*(short *)(param_1 + 2) < uVar3) goto LAB_00063d8c;
      }
      *(short *)(param_1 + 2) = (short)uVar3;
    }
    else if (puVar2 == (undefined1 *)0x0) {
      return;
    }
    *puVar2 = 0x2f;
  }
  return;
}
