// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41dc3ae2、DAT_41e61c38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dc39ac
// 地址：0x41dc39ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dc39ac(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((param_1 & 7) == 0) {
    uVar2 = param_1 - 8;
    uVar5 = *(uint *)(param_1 - 4);
    uVar3 = uVar5 & 0xfffffff8;
    uVar4 = (uVar2 >> 0xb ^ uVar2 >> 3) & 0xff;
    if (uVar4 == 1) {
      uVar4 = 2;
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar6 = param_1 & _dl_starting_up - 1U;
      if ((((((uVar6 - 8 & 0xfffffff7) == 0 || 0x1ffe < uVar6 - 1) ||
            ((uVar6 - 0x20 & 0xffffffdf) == 0)) || ((uVar6 - 0x80 & 0xffffff7f) == 0)) ||
          (((uVar6 - 0x200 & 0xfffffdff) == 0 || ((uVar6 - 0x800 & 0xfffff7ff) == 0)))) &&
         (((uVar5 & 3) == 2 &&
          (((*(int *)(param_1 - 8) + uVar3 | uVar2 - *(int *)(param_1 - 8)) & _dl_starting_up - 1U)
           == 0)))) {
        bVar1 = *(byte *)(uVar2 + (uVar3 - 1));
        uVar3 = uVar3 - 1;
        while (uVar5 = (uint)bVar1, uVar4 != uVar5) {
          if (uVar5 == 0) {
            return 0;
          }
          if (uVar3 < uVar5 + 8) {
            return 0;
          }
          bVar1 = *(byte *)(uVar2 + (uVar3 - uVar5));
          uVar3 = uVar3 - uVar5;
        }
        goto LAB_41dc3ae2;
      }
    }
    else if (((((DAT_41e61c38 & 2) != 0) ||
              ((DAT_41e61744 <= uVar2 && (uVar2 + uVar3 < DAT_41e61744 + DAT_41e62084)))) &&
             ((0xf < uVar3 && ((*(uint *)(uVar2 + uVar3 + 4) & 1) != 0)))) &&
            (((uVar5 & 1) != 0 ||
             ((uVar5 = *(uint *)(param_1 - 8), (uVar5 & 7) == 0 &&
              (((uVar6 = uVar2 - uVar5, (DAT_41e61c38 & 2) != 0 ||
                (uVar6 = uVar2 - uVar5, DAT_41e61744 <= uVar6)) &&
               (uVar5 == (*(uint *)(uVar6 + 4) & 0xfffffff8))))))))) {
      bVar1 = *(byte *)(uVar2 + uVar3 + 3);
      uVar3 = uVar3 + 3;
      while (uVar5 = (uint)bVar1, uVar4 != uVar5) {
        if (uVar5 == 0) {
          return 0;
        }
        if (uVar3 < uVar5 + 8) {
          return 0;
        }
        bVar1 = *(byte *)(uVar2 + (uVar3 - uVar5));
        uVar3 = uVar3 - uVar5;
      }
LAB_41dc3ae2:
      *(byte *)(uVar2 + uVar3) = ~(byte)uVar4;
      if (param_2 == (undefined4 *)0x0) {
        return uVar2;
      }
      *param_2 = (byte *)(uVar2 + uVar3);
      return uVar2;
    }
  }
  return 0;
}
