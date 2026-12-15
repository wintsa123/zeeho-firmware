// 功能：实现 CsrBtGattPrepareInstGetAttrList：查询、读取或获取所需数据；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002e3ea4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattPrepareInstGetAttrList
// 地址：0x2e3e84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattPrepareInstGetAttrList(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *__dest;
  ushort uVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort uVar9;

  iVar4 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) == param_2[2]) {
    puVar8 = (undefined2 *)((uint)*(ushort *)((int)param_2 + 6) * 0xc + *param_2);
    if (*(int *)(puVar8 + 4) == 0) {
      uVar9 = *(ushort *)(param_1 + 0xc);
      uVar6 = *(ushort *)(param_1 + 0xe);
    }
    else {
      uVar9 = *(ushort *)(param_1 + 0xc);
      uVar6 = *(ushort *)(param_1 + 0xe);
      if (((uint)(ushort)puVar8[1] + (uint)(ushort)puVar8[2] == (uint)uVar9) &&
         (uVar7 = (uint)(ushort)puVar8[2] + (uint)uVar6, uVar7 < 0x10000)) {
        __dest = (void *)CsrPmemAlloc(uVar7 & 0xffff);
        memcpy(__dest,*(void **)(puVar8 + 4),(uint)(ushort)puVar8[2]);
        memcpy((void *)((uint)(ushort)puVar8[2] + (int)__dest),*(void **)(param_1 + 0x14),
               (uint)*(ushort *)(param_1 + 0xe));
        CsrPmemFree(*(undefined4 *)(puVar8 + 4));
        puVar8[2] = (short)uVar7;
        uVar5 = 1;
        *(void **)(puVar8 + 4) = __dest;
        goto LAB_002e3ea4;
      }
      uVar7 = *(ushort *)((int)param_2 + 6) + 1;
      *(short *)((int)param_2 + 6) = (short)uVar7;
      puVar8 = (undefined2 *)(*param_2 + (uVar7 & 0xffff) * 0xc);
    }
    iVar2 = param_2[1];
    uVar1 = *(undefined2 *)(param_1 + 10);
    puVar8[1] = uVar9;
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *puVar8 = uVar1;
    *(undefined4 *)(puVar8 + 4) = uVar5;
    iVar3 = param_2[3];
    puVar8[2] = uVar6;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(short *)(param_2 + 1) = (short)iVar2 + 1;
    if (((short)iVar3 == 4) && (*(short *)((int)param_2 + 6) == 0)) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
LAB_002e3ea4:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
