// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、avfilter_link、av_freep、av_log，使用字符串 "Cannot create the link %s:%d -> %s:%d "，并访问全局量 LAB_000419ec，根据条件分支处理。
// 名称：FUN_000419a8
// 地址：0x419a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000419a8(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c [2];

  if (*(int *)(param_1 + 0x18) != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        local_2c[0] = *param_2;
        if (local_2c[0] == 0) {
          local_2c[0] = av_mallocz(0x10);
          if (local_2c[0] == 0) {
            return -0xc;
          }
        }
        else {
          *param_2 = *(int *)(local_2c[0] + 0xc);
          *(undefined4 *)(local_2c[0] + 0xc) = 0;
        }
        iVar5 = *(int *)(local_2c[0] + 4);
        if (iVar5 == 0) break;
        uVar6 = *(undefined4 *)(local_2c[0] + 8);
        iVar1 = avfilter_link(iVar5,uVar6,param_1,uVar4);
        if (iVar1 == 0) {
          av_freep(local_2c[0]);
          av_freep(local_2c);
        }
        else {
          av_log(param_4,0x10,"Cannot create the link %s:%d -> %s:%d\n",**(undefined4 **)(iVar5 + 4)
                 ,uVar6,**(undefined4 **)(param_1 + 4),uVar4);
          av_freep(local_2c[0]);
          av_freep(local_2c);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
LAB_000419ec:
        uVar4 = uVar4 + 1;
        if (*(uint *)(param_1 + 0x18) <= uVar4) goto LAB_00041a2e;
      }
      iVar5 = *param_3;
      *(int *)(local_2c[0] + 4) = param_1;
      *(uint *)(local_2c[0] + 8) = uVar4;
      if (iVar5 == 0) {
        *param_3 = local_2c[0];
        goto LAB_000419ec;
      }
      do {
        iVar1 = iVar5;
        iVar5 = *(int *)(iVar1 + 0xc);
      } while (iVar5 != 0);
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar4 = uVar4 + 1;
      *(int *)(iVar1 + 0xc) = local_2c[0];
    } while (uVar4 < uVar2);
  }
LAB_00041a2e:
  if (*param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0x28);
    while (iVar5 != 0) {
      iVar5 = iVar5 + -1;
      iVar1 = av_mallocz(0x10);
      if (iVar1 == 0) {
        return -0xc;
      }
      iVar3 = *param_2;
      *(int *)(iVar1 + 4) = param_1;
      *(int *)(iVar1 + 8) = iVar5;
      *param_2 = iVar1;
      *(int *)(iVar1 + 0xc) = iVar3;
    }
    iVar5 = 0;
  }
  else {
    iVar5 = -0x16;
    av_log(param_4,0x10,"Too many inputs specified for the \"%s\" filter.\n",
           **(undefined4 **)(param_1 + 4));
  }
  return iVar5;
}
