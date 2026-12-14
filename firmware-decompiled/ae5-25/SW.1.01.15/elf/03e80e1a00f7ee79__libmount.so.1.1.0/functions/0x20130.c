// 功能：实现 mnt_tabdiff_next_change：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea。
// 名称：mnt_tabdiff_next_change
// 地址：0x20130
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
mnt_tabdiff_next_change
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    puVar5 = (undefined4 *)param_2[1];
    if (puVar5 == (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 4);
      puVar5 = (undefined4 *)(param_1 + 4);
      puVar2 = *(undefined4 **)(param_1 + 8);
      param_2[1] = puVar5;
      if (param_2[2] != 0) {
        puVar3 = puVar2;
      }
      *param_2 = puVar3;
    }
    else {
      puVar3 = (undefined4 *)*param_2;
    }
    if (puVar5 == puVar3) {
      if (param_3 == (undefined4 *)0x0) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
      }
      else {
        *param_3 = 0;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
      }
      uVar1 = 1;
      uVar4 = 0;
      if (param_5 == (undefined4 *)0x0) {
        return 1;
      }
    }
    else {
      puVar5 = puVar3;
      if (param_2[2] != 0) {
        puVar5 = puVar3 + 1;
      }
      *param_2 = *puVar5;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = puVar3[-2];
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = puVar3[-1];
      }
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = puVar3[-3];
      uVar1 = 0;
    }
    *param_5 = uVar4;
  }
  return uVar1;
}
