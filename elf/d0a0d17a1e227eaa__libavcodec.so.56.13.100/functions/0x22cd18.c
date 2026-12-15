// 功能：内部函数：中止执行流程或报告断言失败；调用 av_mallocz、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0022cdea，根据条件分支处理。
// 名称：FUN_0022cd18
// 地址：0x22cd18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0022cd18(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar1 = param_2 & 0xffff;
  if ((param_2 & 0xffff) < 2) {
    uVar1 = param_1 & 0xffff;
  }
  if (uVar1 < 2) {
    iVar2 = av_mallocz(8);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
LAB_0022cdea:
    *(undefined4 *)(iVar3 + 4) = 0;
    return iVar2;
  }
  iVar3 = param_2 * param_1;
  uVar1 = iVar3 + 1;
  if (uVar1 < 0x7fffffff) {
    uVar7 = param_2;
    uVar4 = param_1;
    do {
      uVar5 = (uVar7 + 1 & 0x1ffff) >> 1;
      if (uVar5 < 2) {
        uVar5 = (uVar4 + 1 & 0x1ffff) >> 1;
      }
      uVar4 = (int)(uVar4 + 1) >> 1;
      uVar7 = (int)(uVar7 + 1) >> 1;
      if (uVar5 < 2) {
        if (0xffffffe < uVar1) {
          return 0;
        }
        iVar2 = av_mallocz(uVar1 << 3);
        if (iVar2 == 0) {
          return 0;
        }
        iVar6 = iVar2;
        do {
          iVar3 = iVar6;
          uVar1 = param_1;
          uVar4 = param_2;
          if ((int)param_2 < 2) {
            param_2 = param_1;
          }
          while( true ) {
            if ((int)param_2 < 2) goto LAB_0022cdea;
            param_1 = (int)(uVar1 + 1) >> 1;
            param_2 = (int)(uVar4 + 1) >> 1;
            iVar6 = iVar3 + uVar4 * uVar1 * 8;
            if ((uVar4 == 0) || (uVar1 == 0)) break;
            iVar3 = iVar3 + 4;
            uVar7 = 0;
            do {
              uVar5 = 0;
              do {
                *(uint *)(iVar3 + uVar5 * 8) =
                     iVar6 + (param_1 * ((int)uVar7 >> 1) + ((int)uVar5 >> 1)) * 8;
                uVar5 = uVar5 + 1;
              } while (uVar5 != uVar1);
              uVar7 = uVar7 + 1;
              iVar3 = iVar3 + uVar1 * 8;
            } while (uVar7 != uVar4);
            iVar3 = iVar6;
            uVar1 = param_1;
            uVar4 = param_2;
            if ((int)param_2 < 2) {
              param_2 = param_1;
            }
          }
        } while( true );
      }
      iVar3 = uVar7 * uVar4 + iVar3;
      uVar1 = iVar3 + 1;
    } while (uVar1 < 0x7fffffff);
  }
  av_log(0,0,"Assertion %s failed at %s:%d\n","res + 1 < (2147483647)","libavcodec/jpeg2000.c",0x2d)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}
