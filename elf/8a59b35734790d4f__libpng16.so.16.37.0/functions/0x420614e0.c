// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057950、png_chunk_warning、inflateReset2、inflateInit2_、inflateValidate，使用字符串 "using zstream"，并访问全局量 LAB_42061570，根据条件分支处理。
// 名称：FUN_420614e0
// 地址：0x420614e0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_420614e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint local_58 [17];

  uVar3 = *(uint *)(param_1 + 0x1c8);
  if (uVar3 != 0) {
    local_58[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
    FUN_42057950(local_58,0x40,4," using zstream");
    png_chunk_warning(param_1,local_58);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  iVar4 = param_1 + 0x1cc;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  bVar5 = (*(uint *)(param_1 + 0x354) & 0xf) >> 2 == 3;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  if (bVar5) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(bool *)(param_1 + 0x2a0) = !bVar5;
  if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
    iVar1 = inflateReset2(iVar4);
    if ((*(uint *)(param_1 + 0x354) & 0x3ff) >> 8 == 3) goto LAB_42061570;
  }
  else {
    iVar1 = inflateInit2_(iVar4,uVar2,"1.2.11",0x38);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
      if ((*(uint *)(param_1 + 0x354) & 0x3ff) >> 8 != 3) goto LAB_4206153c;
    }
    else if ((*(uint *)(param_1 + 0x354) & 0x3ff) >> 8 != 3) goto LAB_42061588;
LAB_42061570:
    iVar1 = inflateValidate(iVar4,0);
  }
  if (iVar1 != 0) {
LAB_42061588:
    FUN_420555e0(param_1,iVar1);
    return iVar1;
  }
LAB_4206153c:
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  return 0;
}
