// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b914、FUN_000859b8、FUN_00099060、FUN_00099112、FUN_0008b6e8，操作全局量 LAB_00097b60、LAB_00097b32，根据条件分支处理，返回处理结果。
// 名称：FUN_00097b04
// 地址：0x97b04
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00097b04(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;

  if ((param_2 == 0) || (pcVar4 = (char *)FUN_0008b914(param_2), pcVar4 == (char *)0x0)) {
    return (undefined4 *)0x0;
  }
  if (*pcVar4 == '/') {
    uVar1 = 0;
LAB_00097b60:
    puVar9 = (undefined4 *)FUN_000859b8(0xc);
    if (puVar9 != (undefined4 *)0x0) {
      if (param_1 != 2) {
        if (param_1 == 10) {
          puVar6 = (undefined4 *)FUN_000859b8(0x1c);
          if (puVar6 == (undefined4 *)0x0) goto LAB_00097b32;
          *puVar6 = 0;
          puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar6[3] = 0;
          puVar6[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined2 *)puVar6 = 10;
          uVar3 = FUN_00099060(uVar1);
          *(undefined2 *)((int)puVar6 + 2) = uVar3;
          iVar7 = FUN_00099112(10,pcVar4,puVar6 + 2);
          if (iVar7 < 1) goto LAB_00097be0;
          uVar8 = 0x1c;
LAB_00097bf0:
          *puVar9 = uVar8;
          puVar9[1] = uVar8;
        }
        else {
          if ((param_1 != 1) ||
             (puVar6 = (undefined4 *)FUN_000859b8(0x6e), puVar6 == (undefined4 *)0x0))
          goto LAB_00097b32;
          FUN_0008b6e8(puVar6,0,0x6e);
          *(undefined2 *)puVar6 = 1;
          FUN_0008ba74((int)puVar6 + 2,pcVar4,0x6b);
          iVar7 = FUN_0008b934();
          *puVar9 = 0x6e;
          puVar9[1] = iVar7 + 2;
        }
        puVar9[2] = puVar6;
        goto LAB_00097b32;
      }
      puVar6 = (undefined4 *)FUN_000859b8(0x10);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00097b32;
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined2 *)puVar6 = 2;
      uVar3 = FUN_00099060(uVar1);
      *(undefined2 *)((int)puVar6 + 2) = uVar3;
      iVar7 = FUN_00099112(2,pcVar4,puVar6 + 1);
      if (0 < iVar7) {
        uVar8 = 0x10;
        goto LAB_00097bf0;
      }
LAB_00097be0:
      FUN_0008603c(puVar6);
      FUN_0008603c(puVar9);
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_0008bab0(pcVar4,0x2e);
    if (puVar5 != (undefined1 *)0x0) {
      uVar1 = FUN_0009d462(puVar5 + 1);
      *puVar5 = 0;
      puVar5 = (undefined1 *)FUN_0008bab0(pcVar4,0x2e);
      if (puVar5 != (undefined1 *)0x0) {
        sVar2 = FUN_0009d462(puVar5 + 1);
        uVar1 = uVar1 | sVar2 << 8;
        *puVar5 = 0;
        goto LAB_00097b60;
      }
    }
  }
  puVar9 = (undefined4 *)0x0;
LAB_00097b32:
  FUN_0008603c(pcVar4);
  return puVar9;
}
