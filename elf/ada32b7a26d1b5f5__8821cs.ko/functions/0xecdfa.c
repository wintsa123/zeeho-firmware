// 功能：实现 halrf_bubble：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x1ff。
// 名称：halrf_bubble
// 地址：0xecdfa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_bubble(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  if (uVar2 < 0x200) {
    uVar1 = *param_3;
    if (uVar1 < 0x200) {
      if (uVar1 < uVar2) {
        *param_2 = uVar1;
        *param_3 = uVar2;
        return;
      }
    }
    else {
      *param_2 = uVar1;
      *param_3 = uVar2;
    }
  }
  else {
    uVar1 = *param_3;
    if ((0x1ff < uVar1) && (uVar1 < uVar2)) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      return;
    }
  }
  return;
}
