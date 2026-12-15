// 功能：实现 gcoOS_StackPop：处理相关业务逻辑；调用 FUN_00034d78、gcoOS_Print、ERROR、mismatch、memset，使用字符串 "ERROR(%s): Trace stack underflow."，根据条件分支处理，包含循环遍历。
// 名称：gcoOS_StackPop
// 地址：0x35718
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_StackPop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar2 = (undefined4 *)FUN_00034d78();
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[0x802];
    if (iVar3 < 1) {
      gcoOS_Print("ERROR(%s): Trace stack underflow.",param_2);
      return;
    }
    iVar5 = iVar3 + -1;
    puVar2[0x802] = iVar5;
    if (puVar2[iVar5 * 0x10 + 2] != param_1) {
      puVar4 = puVar2 + iVar3 * 0x10;
      iVar3 = iVar5;
      do {
        iVar5 = iVar3 + -1;
        gcoOS_Print("ERROR(%s): Trace stack mismatch (%s:%d).",param_2,puVar4[-0xd],puVar4[-0xc],
                    param_4);
        if (iVar3 == 0) {
          iVar5 = puVar2[0x802];
          goto joined_r0x00035770;
        }
        piVar1 = puVar4 + -0x1e;
        puVar4 = puVar4 + -0x10;
        iVar3 = iVar5;
      } while (*piVar1 != param_1);
      puVar2[0x802] = iVar5;
    }
joined_r0x00035770:
    if (iVar5 == 0) {
      puVar2[1] = 0;
      puVar2[0x802] = 0;
      memset(puVar2 + 2,0,0x2000);
      *puVar2 = 0;
      return;
    }
  }
  return;
}
