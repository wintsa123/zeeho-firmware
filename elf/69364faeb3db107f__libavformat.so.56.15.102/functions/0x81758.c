// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00080314、FUN_00080298、FUN_000808a0，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0008179e，根据条件分支处理。
// 名称：FUN_00081758
// 地址：0x81758
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00081758(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint local_f8;
  byte *local_f4;
  byte *local_f0;
  byte *pbStack_ec;
  int local_e8;
  int local_e4;
  undefined4 local_e0;
  short local_dc;
  int local_a8;
  int local_a4;
  int local_a0;
  char local_9c;

  local_f4 = *(byte **)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x18) < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_f0 = local_f4 + *(int *)(param_2 + 0x18);
  pbStack_ec = local_f4;
  iVar1 = FUN_00080314(&local_f4,&local_e8,0x40,&local_f8);
  if (iVar1 != 0) {
    return 0xbebbb1b7;
  }
  pbVar3 = local_f4;
  if ((((local_e8 == 0x654d6e6f) && (local_e4 == 0x61446174)) && ((short)local_e0 == 0x6174)) &&
     ((local_e0._2_1_ == '\0' && (0 < (int)local_f0 - (int)local_f4)))) {
    pbVar3 = local_f4 + 1;
    if (*local_f4 == 8) {
      *(undefined4 *)(param_1 + 0x8c) = 1;
      if ((uint)((int)local_f0 - (int)pbVar3) < 5) {
        local_f4 = pbVar3 + ((int)local_f0 - (int)pbVar3);
      }
      else {
        local_f4 = local_f4 + 5;
      }
      do {
        do {
          while( true ) {
            if ((uint)((int)local_f0 - (int)local_f4) < 4) {
              if ((int)local_f0 - (int)local_f4 != 3) {
                return 0xbebbb1b7;
              }
              pbVar3 = local_f4 + 3;
              if (((uint)local_f4[1] << 8 | (uint)*local_f4 << 0x10 | (uint)local_f4[2]) != 9) {
                return 0xbebbb1b7;
              }
              goto LAB_0008179e;
            }
            iVar1 = FUN_00080298(&local_f4,&local_a8,0x80,&local_f8);
            if (iVar1 != 0) {
              return 0xbebbb1b7;
            }
            local_f8 = FUN_000808a0(local_f4,local_f0);
            if ((int)local_f8 < 0) {
              return 0xbebbb1b7;
            }
            uVar5 = (int)local_f0 - (int)local_f4;
            if (local_f8 < uVar5) {
              uVar5 = local_f8;
            }
            local_f4 = local_f4 + uVar5;
            if ((((local_a8 != 0x65646976) || (local_a4 != 0x646f636f)) || (local_a0 != 0x64696365))
               || (local_9c != '\0')) break;
            *(undefined4 *)(param_1 + 0x88) = 1;
          }
        } while (((local_a8 != 0x69647561) || (local_a4 != 0x646f636f)) ||
                ((local_a0 != 0x64696365 || (local_9c != '\0'))));
        *(undefined4 *)(param_1 + 0x84) = 1;
      } while( true );
    }
  }
LAB_0008179e:
  local_f4 = pbVar3;
  pbVar3 = local_f4;
  iVar1 = 0;
  if (((local_e8 == 0x74657340) && (local_e4 == 0x61746144)) &&
     ((local_e0 == 0x6d617246 && (local_dc == 0x65)))) {
    iVar1 = *(int *)(param_2 + 0x14);
    iVar4 = FUN_00080314(&local_f4,&local_a8,0x80,&local_f8);
    iVar1 = (int)pbVar3 - iVar1;
    if (iVar4 < 0) {
      return 0xbebbb1b7;
    }
  }
  uVar2 = FUN_00080fe0(param_1,param_2,iVar1);
  return uVar2;
}
