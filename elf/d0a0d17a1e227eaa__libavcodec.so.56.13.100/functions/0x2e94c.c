// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0009f8a8、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_005f4a90，根据条件分支处理。
// 名称：FUN_0002e94c
// 地址：0x2e94c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0002e94c(byte *param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 local_318 [256];
  undefined2 local_218 [256];

  uVar1 = (uint)param_1[1];
  iVar4 = 0;
  uVar6 = (uint)*param_1;
  iVar2 = 0;
  pbVar5 = param_1 + 2;
  do {
    if ((int)uVar1 < (int)uVar6) {
      *(undefined **)(param_4 + 4) = &DAT_005f4a90 + *param_3 * 4;
      *(int *)(param_4 + 0xc) = 1 << uVar1;
      FUN_0009f8a8(param_4,uVar1,iVar4,local_318,1,1,local_218,2,2,param_2,1,1,4);
      *param_3 = *param_3 + (1 << uVar1);
      return;
    }
    iVar3 = (uint)*pbVar5 + iVar4;
    for (; iVar4 != iVar3; iVar4 = iVar4 + 1) {
      if (0xff < iVar4) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < 256","libavcodec/atrac3plus.c",0x42);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_218[iVar4] = (short)iVar2;
      iVar2 = iVar2 + 1;
      local_318[iVar4] = (char)uVar6;
    }
    iVar2 = iVar2 << 1;
    uVar6 = uVar6 + 1;
    pbVar5 = pbVar5 + 1;
  } while( true );
}
