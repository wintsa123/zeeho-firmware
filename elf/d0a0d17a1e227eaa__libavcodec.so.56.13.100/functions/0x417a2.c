// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、av_log、abort、FUN_0009f8a8，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000417a2
// 地址：0x417a2
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000417a2(int *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  undefined4 local_17a8;
  void *pvStack_17a4;
  int local_17a0;
  uint local_179c;
  undefined1 auStack_1798 [6004];

  pvStack_17a4 = memset(auStack_1798,0,6000);
  local_17a8 = 0;
  local_17a0 = 0;
  local_179c = param_2;
  if (0x5dc < param_2) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "static_size <= (sizeof(table) / sizeof((table)[0]))","libavcodec/mpegvideo.c",0x667);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar5 = param_1 + 0xb;
  uVar8 = 0;
  FUN_0009f8a8(&local_17a8,9,*param_1 + 1,param_1[2] + 2,4,2,param_1[2],4,2,0,0,0,4);
  iVar10 = 1;
  uVar4 = 0;
  while( true ) {
    for (iVar3 = 0; iVar3 < local_17a0; iVar3 = iVar3 + 1) {
      sVar1 = *(short *)((int)pvStack_17a4 + iVar3 * 4 + 2);
      if (sVar1 == 0) {
        cVar7 = 'B';
        sVar9 = 0x40;
      }
      else {
        sVar9 = *(short *)((int)pvStack_17a4 + iVar3 * 4);
        iVar2 = (int)sVar9;
        if (sVar1 < 0) {
          cVar7 = '\0';
        }
        else if (*param_1 == iVar2) {
          cVar7 = 'B';
          sVar9 = 0;
        }
        else {
          sVar9 = (short)iVar10 * (short)*(char *)(param_1[4] + iVar2) + (short)uVar8;
          if (iVar2 < param_1[1]) {
            cVar7 = *(char *)(param_1[3] + iVar2) + '\x01';
          }
          else {
            cVar7 = *(char *)(param_1[3] + iVar2) + -0x3f;
          }
        }
      }
      iVar6 = *piVar5;
      iVar2 = iVar6 + iVar3 * 4;
      *(char *)(iVar2 + 2) = (char)sVar1;
      *(short *)(iVar6 + iVar3 * 4) = sVar9;
      *(char *)(iVar2 + 3) = cVar7;
    }
    piVar5 = piVar5 + 1;
    if (uVar4 == 0x1f) break;
    uVar8 = uVar4 | 1;
    iVar10 = (uVar4 + 1) * 2;
    uVar4 = uVar4 + 1;
  }
  return;
}
