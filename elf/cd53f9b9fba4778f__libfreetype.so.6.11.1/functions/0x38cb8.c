// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038cb8
// 地址：0x38cb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00038cb8(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int local_14 [2];

  uVar3 = param_1[1];
  local_14[0] = 0;
  iVar2 = 0;
  if (uVar3 < param_2) {
    uVar4 = 0x1fffffff;
    uVar5 = uVar3 + 5 + (uVar3 >> 1);
    if (uVar3 == 0x1fffffff) {
      iVar2 = 0x40;
    }
    else {
      bVar7 = 0x1ffffffe < uVar5;
      bVar6 = uVar5 == 0x1fffffff;
      if (uVar5 < 0x20000000) {
        bVar7 = uVar5 <= uVar3;
        bVar6 = uVar3 == uVar5;
      }
      if (!bVar7 || bVar6) {
        uVar4 = uVar5;
      }
      uVar1 = ft_mem_realloc(param_1[3],4,uVar3,uVar4,*param_1,local_14);
      *param_1 = uVar1;
      iVar2 = local_14[0];
      if (local_14[0] == 0) {
        param_1[1] = uVar4;
      }
    }
  }
  return iVar2;
}
