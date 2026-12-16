// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、av_freep，操作全局量 LAB_0031bc22、LAB_0031bc0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031bb80
// 地址：0x31bb80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0031bb80(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  param_1[4] = param_4;
  param_1[3] = param_2;
  if (0x1ffffffe < param_2) {
    param_4 = 0;
  }
  param_1[5] = param_3;
  param_1[6] = param_5;
  if (0x1ffffffe < param_2) {
    *param_1 = param_4;
  }
  else {
    uVar1 = av_mallocz(param_2 << 2);
    *param_1 = uVar1;
    if (uVar1 != 0) {
      if (param_3 < 0x1fffffff) {
        puVar2 = (undefined4 *)av_malloc(param_3 << 2);
        param_1[1] = (uint)puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          if (param_3 == 0) {
LAB_0031bc22:
            param_1[2] = param_3 - 1;
            return 0;
          }
          if (param_4 < 0x3fffffff) {
            uVar1 = 0;
            do {
              puVar5 = puVar2 + uVar1;
              uVar3 = av_malloc(param_4 << 1);
              puVar2 = (undefined4 *)param_1[1];
              *puVar5 = uVar3;
              if (puVar2[uVar1] == 0) {
                if (uVar1 != 0) {
                  iVar4 = (uVar1 - 1) * 4;
                  while( true ) {
                    av_freep((int)puVar2 + iVar4);
                    if (iVar4 == 0) break;
                    puVar2 = (undefined4 *)param_1[1];
                    iVar4 = iVar4 + -4;
                  }
                }
                goto LAB_0031bc0e;
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 != param_3);
            goto LAB_0031bc22;
          }
          *puVar2 = 0;
LAB_0031bc0e:
          av_freep(param_1 + 1);
        }
      }
      else {
        param_1[1] = 0;
      }
      av_freep(param_1);
    }
  }
  return 0xfffffff4;
}
