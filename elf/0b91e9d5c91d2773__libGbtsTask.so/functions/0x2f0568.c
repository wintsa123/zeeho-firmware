// 功能：实现 sbc_calculate_bitpool：处理相关业务逻辑；调用 __aeabi_uidiv、__aeabi_idiv、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sbc_calculate_bitpool
// 地址：0x2f0568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_calculate_bitpool(byte *param_1,int param_2,undefined2 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;

  iVar4 = __stack_chk_guard;
  bVar1 = param_1[5];
  bVar2 = param_1[1];
  bVar3 = param_1[3];
  iVar6 = __aeabi_uidiv((uint)bVar2 * (uint)bVar1 * param_2 * 1000,
                        *(int *)(sampling_frequeny + (uint)*param_1 * 4) << 3);
  bVar7 = param_1[2];
  uVar8 = ((iVar6 + 0x1ffc) * 2 - (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar1) * 4 &
          0xffff;
  if (bVar7 < 2) {
    uVar5 = __aeabi_idiv(uVar8,(uint)bVar2 * (uint)bVar3);
    *param_3 = uVar5;
    bVar7 = param_1[2];
  }
  if (bVar7 == 2) {
    uVar5 = __aeabi_idiv(uVar8,param_1[1]);
    *param_3 = uVar5;
    bVar7 = param_1[2];
  }
  if (bVar7 == 3) {
    uVar5 = __aeabi_idiv(uVar8 - param_1[5],param_1[1]);
    *param_3 = uVar5;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
