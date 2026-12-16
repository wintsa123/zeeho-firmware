// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、CsrPmemAlloc、memset、__aeabi_uidiv、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002db6e0
// 地址：0x2db6e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002db6e0(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  void *__s;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;

  iVar4 = __stack_chk_guard;
  iVar10 = param_1[1];
  CsrPmemFree(*(undefined4 *)(iVar10 + 0x48));
  piVar8 = (int *)param_1[10];
  *(undefined4 *)(iVar10 + 0x48) = 0;
  for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if ((piVar8[2] != *param_1) && ((int)((uint)*(ushort *)(piVar8 + 0x15) << 0x1e) < 0)) {
      pbVar9 = *(byte **)(iVar10 + 0x48);
      pbVar11 = (byte *)piVar8[0x12];
      if (pbVar9 == (byte *)0x0) {
        __s = (void *)CsrPmemAlloc(0x14);
        pbVar9 = memset(__s,0,0x14);
        uVar2 = *(undefined2 *)(pbVar11 + 4);
        *(byte **)(iVar10 + 0x48) = pbVar9;
        uVar3 = *(undefined2 *)(pbVar11 + 2);
        bVar1 = *pbVar11;
        *(undefined2 *)(pbVar9 + 4) = uVar2;
        *(undefined2 *)(pbVar9 + 2) = uVar3;
        *pbVar9 = bVar1;
      }
      else {
        uVar7 = (uint)*pbVar9;
        if (((int)(uVar7 << 0x1f) < 0) && (-1 < (int)((uint)*pbVar11 << 0x1f))) {
          uVar7 = uVar7 & 0xfe;
          *pbVar9 = (byte)uVar7;
        }
        if (((int)(uVar7 << 0x1e) < 0) && (-1 < (int)((uint)*pbVar11 << 0x1e))) {
          uVar7 = uVar7 & 0xfd;
          *pbVar9 = (byte)uVar7;
        }
        if ((-1 < (int)(uVar7 << 0x1d)) && ((int)((uint)*pbVar11 << 0x1d) < 0)) {
          *pbVar9 = (byte)uVar7 | 4;
        }
        uVar2 = *(undefined2 *)(pbVar11 + 4);
        uVar3 = *(undefined2 *)(pbVar11 + 2);
        uVar5 = __aeabi_uidiv(uVar2,uVar3);
        uVar6 = __aeabi_uidiv(*(undefined2 *)(pbVar9 + 4),*(undefined2 *)(pbVar9 + 2));
        if (uVar6 < uVar5) {
          *(undefined2 *)(pbVar9 + 2) = uVar3;
          *(undefined2 *)(pbVar9 + 4) = uVar2;
        }
      }
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
