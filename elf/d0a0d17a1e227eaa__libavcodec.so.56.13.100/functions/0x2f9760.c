// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "dquant needed "，并访问全局量 DAT_0043f8b8，根据条件分支处理。
// 名称：FUN_002f9760
// 地址：0x2f9760
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002f9760(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_1 + 0x170c);
  uVar6 = *(uint *)(param_1 + 0x1714);
  uVar4 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar2 >> 3));
  uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << (uVar2 & 7);
  if ((uVar4 & 0xaa800000) == 0) {
    uVar5 = 1;
    do {
      uVar4 = uVar4 >> 0x18;
      uVar3 = (uint)(byte)(&DAT_0043f8b8)[uVar4];
      if (uVar3 < 9) {
        uVar2 = uVar2 + uVar3;
      }
      else {
        uVar2 = uVar2 + 8;
      }
      if (uVar6 <= uVar2) {
        uVar2 = uVar6;
      }
      if (uVar3 != 9) {
        uVar5 = uVar5 << ((int)(uVar3 - 1) >> 1 & 0xffU) | (uint)(byte)(&DAT_0043f5b8)[uVar4];
        break;
      }
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar2 >> 3));
      uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar4] | uVar5 << 4;
      uVar4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar2 & 7);
    } while (uVar2 < uVar6 && uVar5 < 0x8000000);
    uVar5 = uVar5 - 1;
    *(uint *)(param_1 + 0x170c) = uVar2;
  }
  else {
    if (uVar2 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18] <= uVar6) {
      uVar6 = uVar2 + (byte)(&DAT_0043f8b8)[uVar4 >> 0x18];
    }
    *(uint *)(param_1 + 0x170c) = uVar6;
    uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar4 >> 0x18];
  }
  if (uVar5 < 0xc) {
    if (5 < uVar5) {
      uVar5 = uVar5 - 6;
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dquant needed\n");
    }
    if (*(int *)(param_1 + 0x7a8) == 3) {
      return *(undefined4 *)(&DAT_0050abac + uVar5 * 4);
    }
    uVar1 = *(undefined4 *)(&DAT_0050ab94 + uVar5 * 4);
  }
  else {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Incorrect MB type code\n");
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
