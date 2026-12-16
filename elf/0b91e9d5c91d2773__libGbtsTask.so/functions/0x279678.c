// 功能：实现 att_attr_read：查询、读取或获取所需数据；调用 write_uint8、__stack_chk_fail，操作全局量 LAB_002796c0，根据条件分支处理，包含循环遍历。
// 名称：att_attr_read
// 地址：0x279678
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_read(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_2 + 0x1c);
  ppuVar3 = &__DT_PLTGOT;
  uVar5 = (uint)*(ushort *)(param_2 + 0x18);
  if ((int)(param_4 + param_3) <= (int)(uint)*(ushort *)(param_2 + 0x18)) {
    uVar5 = param_4 + param_3;
  }
  uVar5 = uVar5 & 0xffff;
  if (param_3 < uVar5) {
    uVar4 = param_3;
    do {
      puVar1 = (undefined1 *)(iVar6 + uVar4);
      uVar4 = uVar4 + 1 & 0xffff;
      write_uint8(param_1,*puVar1);
      ppuVar3 = extraout_r1;
    } while (uVar4 < uVar5);
  }
  else if (param_3 != uVar5) {
    uVar5 = 0;
    goto LAB_002796c0;
  }
  uVar5 = uVar5 - param_3 & 0xffff;
LAB_002796c0:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5,ppuVar3);
  }
  return;
}
