// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00080420、FUN_00080b48、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cc94
// 地址：0x7cc94
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007cc94(uint *param_1,void *param_2,int param_3)

{
  short *psVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_102c [2048];
  int local_2c;

  uVar7 = *param_1;
  iVar5 = 1 << (uVar7 & 0xff);
  iVar6 = iVar5 + 2;
  local_2c = __stack_chk_guard;
  memcpy(local_102c,param_2,iVar6 * 2);
  if (iVar6 < iVar5 * 2) {
    param_2 = (void *)((int)param_2 + iVar5 * 2);
    puVar3 = local_102c + iVar5;
    do {
      psVar1 = (short *)((int)param_2 + -2);
      puVar4 = puVar3 + 2;
      uVar2 = *(undefined2 *)((int)param_2 + -4);
      param_2 = (void *)((int)param_2 + -4);
      puVar3[3] = -*psVar1;
      *puVar4 = uVar2;
      puVar3 = puVar4;
    } while (puVar4 != local_102c + iVar6 + (iVar5 - 3U & 0xfffffffe));
  }
  FUN_00080420(local_102c,uVar7);
  FUN_00080b48(local_102c,*param_1,1);
  if (0 < iVar5) {
    puVar3 = (undefined2 *)(param_3 + -2);
    iVar5 = 0;
    do {
      puVar4 = (undefined2 *)((int)local_102c + iVar5);
      iVar5 = iVar5 + 4;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
    } while (puVar3 != (undefined2 *)(param_3 + (iVar6 * 2 - 6U)));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
