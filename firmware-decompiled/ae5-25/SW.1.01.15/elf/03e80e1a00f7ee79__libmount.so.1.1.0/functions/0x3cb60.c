// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、__ctype_tolower_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003cb60
// 地址：0x3cb60
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cb60(char *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  __int32_t **pp_Var2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;

  sVar1 = strlen(param_1);
  pcVar5 = param_1 + (sVar1 - 1);
  if (((1 < sVar1) && (*param_1 == '0')) && (param_1[1] == 'x')) {
    param_1 = param_1 + 2;
  }
  memset(param_2,0,param_3);
  if (param_1 <= pcVar5) {
    uVar6 = 0;
    do {
      iVar7 = (int)*pcVar5;
      if (iVar7 == 0x2c) {
        iVar7 = (int)pcVar5[-1];
        pcVar5 = pcVar5 + -1;
      }
      uVar4 = iVar7 - 0x30;
      if (9 < uVar4) {
        pp_Var2 = __ctype_tolower_loc();
        if (5 < (*pp_Var2)[iVar7] - 0x61U) {
          return 0xffffffff;
        }
        uVar4 = (*pp_Var2)[iVar7] - 0x57;
      }
      if (((int)(uVar4 << 0x1f) < 0) && (uVar6 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar6 >> 5) * 4) =
             *(uint *)((int)param_2 + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
      }
      if (((int)(uVar4 << 0x1e) < 0) && (uVar3 = uVar6 + 1, uVar3 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar3 >> 5) * 4) =
             1 << (uVar3 & 0x1f) | *(uint *)((int)param_2 + (uVar3 >> 5) * 4);
      }
      if (((int)(uVar4 << 0x1d) < 0) && (uVar3 = uVar6 + 2, uVar3 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar3 >> 5) * 4) =
             1 << (uVar3 & 0x1f) | *(uint *)((int)param_2 + (uVar3 >> 5) * 4);
      }
      if (((int)(uVar4 << 0x1c) < 0) && (uVar4 = uVar6 + 3, uVar4 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar4 >> 5) * 4) =
             1 << (uVar4 & 0x1f) | *(uint *)((int)param_2 + (uVar4 >> 5) * 4);
      }
      pcVar5 = pcVar5 + -1;
      uVar6 = uVar6 + 4;
    } while (param_1 <= pcVar5);
  }
  return 0;
}
