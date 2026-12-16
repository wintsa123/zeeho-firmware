// 功能：实现 DES_set_key_unchecked：设置、写入或发送数据；调用 HintPreloadData，操作全局量 UNK_002e9f40、DAT_002ea284，根据条件分支处理，包含循环遍历。
// 名称：DES_set_key_unchecked
// 地址：0x227184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_set_key_unchecked(const_DES_cblock *key,DES_key_schedule *schedule)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  _union_24 *p_Var6;
  int *piVar7;

  p_Var6 = schedule->ks + 3;
  uVar2 = (*(uint *)*key ^ *(uint *)(*key + 4) >> 4) & 0xf0f0f0f;
  piVar7 = (int *)&UNK_002e9f40;
  uVar4 = *(uint *)(*key + 4) ^ uVar2 << 4;
  uVar2 = *(uint *)*key ^ uVar2;
  uVar1 = (uVar2 ^ uVar2 << 0x12) & 0xcccc0000;
  uVar3 = (uVar4 ^ uVar4 << 0x12) & 0xcccc0000;
  uVar5 = uVar2 ^ uVar1 ^ uVar1 >> 0x12;
  uVar2 = uVar4 ^ uVar3 ^ uVar3 >> 0x12;
  uVar1 = (uVar5 ^ uVar2 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar1 << 1;
  uVar5 = uVar5 ^ uVar1;
  uVar1 = (uVar2 ^ uVar5 >> 8) & 0xff00ff;
  uVar5 = uVar5 ^ uVar1 << 8;
  uVar2 = uVar2 ^ uVar1;
  uVar1 = (uVar5 ^ uVar2 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar1 << 1;
  uVar5 = uVar5 ^ uVar1;
  uVar1 = uVar5 & 0xfffffff;
  uVar2 = (uVar2 & 0xffffff) >> 0x10 |
          (uVar2 & 0xff) << 0x10 | uVar5 >> 4 & 0xf000000 | uVar2 & 0xff00;
  do {
    piVar7 = piVar7 + 1;
    uVar3 = uVar1 << 0x1b | uVar1 >> 1;
    uVar4 = uVar2 << 0x1b | uVar2 >> 1;
    if (*piVar7 != 0) {
      uVar3 = uVar1 << 0x1a | uVar1 >> 2;
      uVar4 = uVar2 << 0x1a | uVar2 >> 2;
    }
    HintPreloadData(p_Var6);
    uVar1 = uVar3 & 0xfffffff;
    uVar2 = uVar4 & 0xfffffff;
    uVar3 = *(uint *)(&DAT_002ea284 +
                     ((uVar3 & 0x1fffff) >> 0x14 | uVar1 >> 0x15 & 6 | uVar1 >> 0x16 & 0x38) * 4) |
            *(uint *)(&DAT_002ea184 + (uVar1 >> 0xe & 0x30 | (uVar3 & 0x1ffff) >> 0xd) * 4) |
            *(uint *)(&DAT_002ea084 + (uVar1 >> 7 & 0x3c | (uVar3 & 0xff) >> 6) * 4) |
            *(uint *)(&DAT_002e9f84 + (uVar3 & 0x3f) * 4);
    uVar4 = *(uint *)(&DAT_002ea384 + (uVar4 & 0x3f) * 4) |
            *(uint *)(&DAT_002ea584 + ((uVar4 & 0x1fffff) >> 0xf) * 4) |
            *(uint *)(&DAT_002ea484 + (uVar2 >> 8 & 0x3c | (uVar4 & 0x1ff) >> 7) * 4) |
            *(uint *)(&DAT_002ea684 + (uVar2 >> 0x16 & 0x30 | (uVar4 & 0x1ffffff) >> 0x15) * 4);
    p_Var6[-3].deslong[0] = (uVar4 & 0xffff) >> 0xe | (uVar3 & 0xffff | uVar4 << 0x10) << 2;
    *(uint *)((int)p_Var6 + -0x14) = uVar4 >> 0x1a | (uVar4 & 0xffff0000 | uVar3 >> 0x10) << 6;
    p_Var6 = p_Var6 + 1;
  } while (schedule[1].ks + 3 != p_Var6);
  return;
}
