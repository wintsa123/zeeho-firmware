// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_00097610、FUN_00055788，操作全局量 DAT_000d9bc4、DAT_000d9bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000557d8
// 地址：0x557d8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000557d8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar1 = DAT_000d9bc4;
  puVar2 = DAT_000d9bbc;
  iVar4 = DAT_000d9bc4;
  puVar6 = DAT_000d9bbc;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      iVar4 = DAT_000d9bc4 * 0x20;
      DAT_000d9bbc = (undefined4 *)FUN_00097564(DAT_000d9bbc,iVar4 + 0x80);
      iVar7 = (int)DAT_000d9bbc - (int)puVar2;
      puVar6 = DAT_000d9bbc + iVar1 * 8;
      if (iVar7 != 0) {
        puVar5 = puVar6;
        while (iVar4 != 0) {
          iVar4 = iVar4 + -0x20;
          if (puVar5[-5] == (int)puVar2 + iVar4) {
            puVar5[-5] = puVar5[-5] + iVar7;
          }
          if (puVar5[-1] != 0) {
            puVar5[-1] = puVar5[-1] + iVar7;
          }
          puVar5 = puVar5 + -8;
        }
        if (DAT_000d9b88 != (undefined4 *)0x0) {
          DAT_000d9b88 = (undefined4 *)((int)DAT_000d9b88 + iVar7);
        }
      }
      DAT_000d9bc4 = DAT_000d9bc4 + 4;
      *(byte *)((int)puVar6 + 0x79) = *(byte *)((int)puVar6 + 0x79) & 0xf7;
      *(byte *)((int)puVar6 + 0x59) = *(byte *)((int)puVar6 + 0x59) & 0xf7;
      *(byte *)((int)puVar6 + 0x39) = *(byte *)((int)puVar6 + 0x39) & 0xf7;
      *(byte *)((int)puVar6 + 0x19) = *(byte *)((int)puVar6 + 0x19) & 0xf7;
LAB_00055864:
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6[4] = 0;
      puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if (DAT_000d9b30 != 0) {
        *(byte *)((int)puVar6 + 0x19) = *(byte *)((int)puVar6 + 0x19) | 2;
      }
      puVar6[3] = puVar6;
      puVar2 = puVar6;
      puVar6[7] = DAT_000d9b88;
      DAT_000d9b88 = puVar2;
      *(byte *)((int)puVar6 + 0x19) = *(byte *)((int)puVar6 + 0x19) | 8;
      if (1 < param_1) {
        uVar3 = FUN_00097610(param_1 * 0xc);
        puVar6[3] = uVar3;
      }
      return puVar6;
    }
    if (-1 < (int)((uint)*(byte *)((int)puVar6 + 0x19) << 0x1c)) goto LAB_00055864;
    if (((*(ushort *)(puVar6 + 6) & 0x4ff) == 0x402) && (DAT_000d9b30 == 0)) {
      FUN_00055788(puVar6);
      goto LAB_00055864;
    }
    puVar6 = puVar6 + 8;
  } while( true );
}
