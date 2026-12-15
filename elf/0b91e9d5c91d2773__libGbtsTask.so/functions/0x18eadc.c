// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、__stack_chk_fail，操作全局量 DAT_003151e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0018eadc
// 地址：0x18eadc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0018eadc(int param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = __stack_chk_guard;
  uVar2 = *param_2;
  uVar7 = (uint)uVar2;
  iVar6 = memcmp((void *)(param_1 + uVar7),&DAT_003151e8,0xc);
  if (iVar6 == 0) {
    *param_2 = (ushort)(uVar7 + 0xd);
    bVar1 = *(byte *)(param_1 + (uVar7 + 0xc & 0xffff));
    *param_2 = (ushort)(uVar7 + 0xe);
    bVar3 = *(byte *)(param_1 + (uVar7 + 0xd & 0xffff));
    *param_2 = (ushort)(uVar7 + 0xf);
    bVar4 = *(byte *)(param_1 + (uVar7 + 0xe & 0xffff));
    *param_2 = uVar2 + 0x10;
    uVar7 = (uint)bVar4 << 0x10 | (uint)bVar3 << 8 | (uint)bVar1 |
            (uint)*(byte *)(param_1 + (uVar7 + 0xf & 0xffff)) << 0x18;
  }
  else {
    uVar7 = 0;
    *param_2 = uVar2 + 0x10;
  }
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
