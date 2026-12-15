// 功能：实现 __asan_alloca_poison：处理相关业务逻辑；操作全局量 DAT_0015af58、DAT_0015ae91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__asan_alloca_poison
// 地址：0x3ec9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_alloca_poison(uint param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;

  uVar5 = param_1 - 0x20 >> 3;
  uVar4 = param_1 + param_2;
  (*DAT_0015af58)(uVar5 + 0x20000000,0xca,
                  ((param_1 - 8 >> 3 | ((7 < param_1) - 1) * 0x20000000) - uVar5) + 1);
  uVar5 = uVar4 + 0x1f & 0xffffffe0;
  if (uVar5 != (uVar4 & 0xfffffff8)) {
    uVar2 = 0;
    puVar1 = (undefined1 *)((uVar4 >> 3) + 0x20000000);
    if (DAT_0015ae91 == '\0') {
      uVar6 = 0;
    }
    else {
      uVar6 = (undefined1)(uVar4 & 7);
    }
    do {
      uVar3 = uVar2 + 8;
      if (uVar2 < (uVar4 & 7)) {
        *puVar1 = uVar6;
      }
      else {
        *puVar1 = 0xcb;
      }
      puVar1 = puVar1 + 1;
      uVar2 = uVar3;
    } while (uVar3 < uVar5 - (uVar4 & 0xfffffff8));
  }
                    /* WARNING: Could not recover jumptable at 0x0003ed42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af58)((uVar5 >> 3) + 0x20000000,0xcb,
                  (uVar5 + 0x18 >> 3 | ((7 < uVar5 + 0x20) - 1) * 0x20000000) + (1 - (uVar5 >> 3)));
  return;
}
