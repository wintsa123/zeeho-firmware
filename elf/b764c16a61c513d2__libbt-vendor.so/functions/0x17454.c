// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_0003c5b0、DAT_0003c5b4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00017454
// 地址：0x17454
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00017454(byte *param_1,uint param_2)

{
  size_t sVar1;
  undefined1 *__dest;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = param_2;
  switch(DAT_0003c5b0) {
  case 0:
    uVar5 = 0;
    DAT_0003c5b4 = 1;
    pbVar2 = param_1;
    while (param_1 = pbVar2, uVar3 != 0) {
      uVar5 = (uint)*pbVar2;
      uVar3 = uVar3 - 1;
      param_1 = pbVar2 + 1;
      if (uVar5 - 2 < 3) break;
      pbVar2 = pbVar2 + 1;
      if (uVar3 == 0) {
        return param_2;
      }
    }
    DAT_0003c5bc = uVar5;
    break;
  case 1:
    break;
  case 2:
    __dest = &DAT_0003bdb0 + DAT_0003c5b8;
    if (param_2 < DAT_0003c5b4) goto LAB_000175b0;
    goto LAB_0001751a;
  case 3:
    if (DAT_0003c5bc == 4) {
      goto LAB_00017618;
    }
    iVar4 = DAT_0003c5b8;
    uVar5 = DAT_0003c5b4;
    goto LAB_000174ae;
  case 4:
    param_2 = 0;
    goto LAB_00017476;
  default:
    DAT_0003c5b0 = 0;
    DAT_0003c5b4 = 0;
    DAT_0003c5b8 = 0;
    DAT_0003c5bc = 0;
    return 0;
  }
  DAT_0003c5b4 = (uint)*(byte *)((int)&DAT_00021c44 + DAT_0003c5bc + 3);
  DAT_0003c5b0 = 2;
  __dest = &DAT_0003bdb0;
  DAT_0003c5b8 = 0;
  if (uVar3 < DAT_0003c5b4) {
LAB_000175b0:
    iVar4 = DAT_0003c5b8;
    uVar5 = DAT_0003c5b4;
    memcpy(__dest,param_1,uVar3);
    goto LAB_0001756e;
  }
LAB_0001751a:
  iVar4 = DAT_0003c5b8;
  sVar1 = DAT_0003c5b4;
  memcpy(__dest,param_1,DAT_0003c5b4);
  iVar4 = iVar4 + sVar1;
  uVar3 = uVar3 - sVar1;
  param_1 = param_1 + sVar1;
  DAT_0003c5b0 = 3;
  DAT_0003c5b8 = iVar4;
  if (DAT_0003c5bc == 2) {
    uVar5 = (uint)_DAT_0003bdb2;
    DAT_0003c5b4 = uVar5;
LAB_000174ae:
    if (uVar5 <= uVar3) {
LAB_000174b2:
      memcpy(&DAT_0003bdb0 + iVar4,param_1,uVar5);
      param_2 = (uVar5 - uVar3) + param_2;
LAB_00017476:
      if ((DAT_0003c5bc == 4) && (DAT_0003bdb0 == '\x0e')) {
        if (DAT_0003bdb3 == 0x1001) {
          DAT_0003c5c2 = CONCAT11(DAT_0003bdb8,DAT_0003bdb7);
          DAT_0003c5c0 = DAT_0003bdb6;
          DAT_0003c5c6 = CONCAT11(DAT_0003bdbb,DAT_0003bdba);
          DAT_0003c5c4 = DAT_0003bdb9;
          DAT_0003c5c8 = CONCAT11(DAT_0003bdbd,DAT_0003bdbc);
        }
        else if (((DAT_0003bdb3 == 0x200a) && (DAT_0003c5c0 < 9)) &&
                ((DAT_0003c5cc._2_1_ != '\0' && (DAT_0003bdb5 == '\0')))) {
          DAT_0003c5cc._2_1_ = DAT_0003bdb5;
          DAT_0003c5cc._1_1_ = 1;
        }
      }
      DAT_0003c5b0 = 0;
      DAT_0003c5b4 = 0;
      DAT_0003c5b8 = 0;
      DAT_0003c5bc = 0;
      return param_2;
    }
  }
  else {
    if (DAT_0003c5bc == 4) {
      DAT_0003c5b4 = (uint)DAT_0003bdb1;
LAB_00017618:
      iVar4 = DAT_0003c5b8;
      uVar5 = DAT_0003c5b4;
      if (DAT_0003bdb0 == '\x0e') {
        if (uVar3 != 0 && DAT_0003c5b8 == 2) {
          *param_1 = 1;
        }
      }
      else if (((DAT_0003bdb0 == '\x0f') && (DAT_0003c5b8 < 4)) && (-DAT_0003c5b8 + 4U <= uVar3)) {
        param_1[-DAT_0003c5b8 + 3] = 1;
      }
      goto LAB_000174ae;
    }
    uVar5 = (uint)DAT_0003bdb2;
    DAT_0003c5b4 = uVar5;
    if (uVar5 <= uVar3) goto LAB_000174b2;
  }
  memcpy(&DAT_0003bdb0 + iVar4,param_1,uVar3);
LAB_0001756e:
  DAT_0003c5b4 = uVar5 - uVar3;
  DAT_0003c5b8 = iVar4 + uVar3;
  return param_2;
}
