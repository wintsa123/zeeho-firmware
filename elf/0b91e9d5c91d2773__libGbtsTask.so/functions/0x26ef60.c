// 功能：实现 MCB_RegisterProtocol：初始化、分配或创建对象并建立所需关联；调用 MCB_FindProtocol、CsrPmemAlloc、L2CA_RegisterCfm、__stack_chk_fail，操作全局量 LAB_0026efac、LAB_0026efbc，根据条件分支处理，包含循环遍历。
// 名称：MCB_RegisterProtocol
// 地址：0x26ef60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_RegisterProtocol(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  ushort uVar9;

  iVar1 = __stack_chk_guard;
  uVar5 = *(ushort *)(param_1 + 2);
  uVar9 = *(ushort *)(param_1 + 6);
  uVar7 = 0x804;
  if (uVar5 == 0) {
    uVar5 = 0xfeff;
    do {
      iVar3 = MCB_FindProtocol(uVar5);
      if (iVar3 == 0) {
        *(ushort *)(param_1 + 2) = uVar5;
        uVar7 = 0x801;
        goto joined_r0x0026efdc;
      }
      uVar5 = uVar5 - 2 & 0xfeff;
    } while (0x1000 < uVar5);
    uVar5 = *(ushort *)(param_1 + 2);
    uVar7 = 0x801;
  }
joined_r0x0026efdc:
  if ((uVar5 & 0x101) == 1) {
    iVar3 = MCB_FindProtocol(uVar5,uVar5,1,uVar7);
    if (iVar3 != 0) {
      uVar5 = *(ushort *)(param_1 + 2);
      uVar7 = 0x81d;
      goto LAB_0026efac;
    }
    puVar4 = (undefined4 *)CsrPmemAlloc(0x10);
    uVar5 = *(ushort *)(param_1 + 2);
    if (puVar4 == (undefined4 *)0x0) {
      uVar7 = 0x805;
      goto LAB_0026efac;
    }
    uVar9 = uVar9 & 0xfff9;
    uVar2 = *(undefined2 *)(param_1 + 4);
    *(ushort *)((int)puVar4 + 6) = uVar5;
    uVar6 = *(undefined2 *)(param_1 + 8);
    uVar8 = *(undefined2 *)(param_1 + 10);
    *(undefined2 *)(puVar4 + 1) = uVar2;
    *(ushort *)(puVar4 + 3) = uVar9;
    *puVar4 = mcb._0_4_;
    *(undefined2 *)(puVar4 + 2) = uVar6;
    mcb._0_4_ = puVar4;
    *(undefined2 *)((int)puVar4 + 10) = uVar8;
    if (LYMCB._6_2_ == 0) {
      uVar7 = 0;
      if (LYMCB._14_2_ == 0) goto LAB_0026efbc;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
LAB_0026efac:
    uVar2 = *(undefined2 *)(param_1 + 4);
    uVar8 = *(undefined2 *)(param_1 + 10);
    uVar6 = *(undefined2 *)(param_1 + 8);
  }
  L2CA_RegisterCfm(uVar2,uVar5,uVar9,uVar7,uVar8,uVar6);
LAB_0026efbc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
