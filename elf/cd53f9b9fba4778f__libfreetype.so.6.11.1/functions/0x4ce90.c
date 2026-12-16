// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、ft_lzwstate_reset、ft_lzwstate_io、memcpy，操作全局量 LAB_0004ceca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ce90
// 地址：0x4ce90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004ce90(int param_1,uint param_2,int param_3,uint param_4)

{
  void *__dest;
  int iVar1;
  void *__src;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  puVar5 = *(undefined4 **)(param_1 + 0xc);
  piVar7 = puVar5 + 0x42e;
  uVar2 = puVar5[0x42e];
  if (param_2 < uVar2) {
    if (uVar2 - param_2 <= (uint)(puVar5[0x42f] - (int)(puVar5 + 0x2e))) {
      puVar5[0x42e] = param_2;
      puVar5[0x42f] = puVar5[0x42f] + (param_2 - uVar2);
      goto LAB_0004ceca;
    }
    iVar4 = FT_Stream_Seek(*puVar5,0);
    if (iVar4 != 0) {
      return 0;
    }
    ft_lzwstate_reset(puVar5 + 3);
    puVar5[0x430] = piVar7;
    puVar5[0x42f] = piVar7;
    puVar5[0x42e] = 0;
    uVar2 = 0;
  }
  if (uVar2 < param_2) {
    param_2 = param_2 - uVar2;
    uVar3 = puVar5[0x430] - puVar5[0x42f];
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    param_2 = param_2 - uVar3;
    puVar5[0x42f] = puVar5[0x42f] + uVar3;
    puVar5[0x42e] = uVar2 + uVar3;
    if (param_2 != 0) {
      uVar2 = param_2 & 0xfff;
      do {
        if (uVar2 == param_2) {
          uVar3 = ft_lzwstate_io(puVar5 + 3,0,uVar2);
          if (uVar3 < uVar2) {
            return 0;
          }
          puVar5[0x42e] = uVar2 + puVar5[0x42e];
          break;
        }
        uVar3 = ft_lzwstate_io(puVar5 + 3,0,0x1000);
        if (uVar3 < 0x1000) {
          return 0;
        }
        param_2 = param_2 - 0x1000;
        *piVar7 = *piVar7 + 0x1000;
      } while (param_2 != 0);
    }
  }
LAB_0004ceca:
  if (param_4 == 0) {
    return 0;
  }
  iVar4 = puVar5[0x430];
  piVar6 = puVar5 + 0x42f;
  __src = (void *)puVar5[0x42f];
  iVar8 = 0;
  while( true ) {
    __dest = (void *)(param_3 + iVar8);
    uVar2 = iVar4 - (int)__src;
    if (param_4 <= (uint)(iVar4 - (int)__src)) {
      uVar2 = param_4;
    }
    iVar8 = iVar8 + uVar2;
    memcpy(__dest,__src,uVar2);
    param_4 = param_4 - uVar2;
    *piVar6 = *piVar6 + uVar2;
    *piVar7 = *piVar7 + uVar2;
    if (param_4 == 0) break;
    *piVar6 = (int)(puVar5 + 0x2e);
    iVar1 = ft_lzwstate_io(puVar5 + 3,puVar5 + 0x2e,0x1000);
    __src = (void *)*piVar6;
    iVar4 = (int)__src + iVar1;
    puVar5[0x430] = iVar4;
    if (iVar1 == 0) {
      return iVar8;
    }
  }
  return iVar8;
}
