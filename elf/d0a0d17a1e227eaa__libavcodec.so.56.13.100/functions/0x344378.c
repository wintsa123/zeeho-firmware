// 功能：实现 avpriv_find_start_code：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_003443e6，根据条件分支处理。
// 名称：avpriv_find_start_code
// 地址：0x344378
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * avpriv_find_start_code(byte *param_1,byte *param_2,uint *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 < param_1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","p <= end","libavcodec/utils.c",0xeb0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1 != param_2) {
    uVar5 = (uint)*param_1 + *param_3 * 0x100;
    pbVar2 = param_1 + 1;
    if (*param_3 * 0x100 != 0x100 && param_2 != param_1 + 1) {
      iVar3 = uVar5 * 0x100;
      uVar5 = (uint)param_1[1] + iVar3;
      pbVar2 = param_1 + 2;
      if (iVar3 != 0x100 && param_2 != param_1 + 2) {
        iVar3 = uVar5 * 0x100;
        pbVar2 = param_1 + 3;
        uVar4 = (uint)param_1[2];
        uVar5 = uVar4 + iVar3;
        if (param_2 != pbVar2 && iVar3 != 0x100) {
          *param_3 = uVar5;
          if (param_2 <= pbVar2) {
LAB_003443e6:
            if (param_2 < pbVar2) {
              pbVar2 = param_2;
            }
            uVar5 = *(uint *)(pbVar2 + -4);
            *param_3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18;
            return pbVar2;
          }
          do {
            if (uVar4 < 2) {
              if (pbVar2[-2] == 0) {
                pbVar1 = pbVar2 + -3;
                pbVar2 = pbVar2 + 1;
                if (uVar4 == 1 && *pbVar1 == 0) goto LAB_003443e6;
              }
              else {
                pbVar2 = pbVar2 + 2;
              }
            }
            else {
              pbVar2 = pbVar2 + 3;
            }
            if (param_2 <= pbVar2) goto LAB_003443e6;
            uVar4 = (uint)pbVar2[-1];
          } while( true );
        }
      }
    }
    param_1 = pbVar2;
    *param_3 = uVar5;
  }
  return param_1;
}
