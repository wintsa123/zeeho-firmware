// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_r8、avio_rl24、av_reallocp、avio_read、av_log，使用字符串 "Reported audio size %d is bigger than packet …"，并访问全局量 LAB_000314bc，根据条件分支处理。
// 名称：FUN_00031414
// 地址：0x31414
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00031414(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  void *__src;
  uint uVar5;
  size_t __n;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0xc);
  do {
    if (piVar6[2] == 0) {
      iVar2 = piVar6[1];
      goto LAB_000314bc;
    }
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x34) != 0) goto LAB_000314e0;
    iVar1 = avio_r8();
  } while (iVar1 == 0);
  if (iVar1 == 1) {
LAB_000314e0:
    iVar2 = -0x20464f45;
  }
  else {
    iVar2 = avio_rl24(*(undefined4 *)(param_1 + 0x10));
    piVar6[1] = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0x41444e49;
    }
    else {
      iVar2 = av_reallocp(piVar6,iVar2 + 1);
      if (-1 < iVar2) {
        *(char *)*piVar6 = (char)iVar1;
        iVar3 = avio_read(*(undefined4 *)(param_1 + 0x10),*piVar6 + 1,piVar6[1]);
        iVar2 = piVar6[1];
        if (iVar3 == iVar2) {
          if (iVar1 << 0x1a < 0) {
            iVar2 = (short)(ushort)*(byte *)(*piVar6 + 1) * 0x41 + 1;
            if (iVar3 <= iVar2) {
              av_log(param_1,0x10,"Reported audio size %d is bigger than packet size (%d)\n",iVar2,
                     iVar3);
              return -0x41444e49;
            }
            iVar2 = av_new_packet(param_2);
            if (-1 < iVar2) {
              memcpy(*(void **)(param_2 + 0x18),(void *)(*piVar6 + 1),*(size_t *)(param_2 + 0x1c));
              uVar5 = piVar6[4];
              iVar3 = piVar6[5];
              iVar1 = *piVar6;
              *(undefined4 *)(param_2 + 0x20) = 1;
              *(uint *)(param_2 + 8) = uVar5;
              *(int *)(param_2 + 0xc) = iVar3;
              iVar2 = *(int *)(param_2 + 0x1c);
              uVar4 = (uint)*(byte *)(iVar1 + 1) * 0x20;
              *(uint *)(param_2 + 0x30) = uVar4;
              piVar6[2] = 0;
              piVar6[4] = uVar5 + uVar4;
              piVar6[5] = iVar3 + (uint)CARRY4(uVar5,uVar4);
              return iVar2;
            }
          }
          else {
LAB_000314bc:
            iVar2 = av_new_packet(param_2,iVar2 + 1);
            if (-1 < iVar2) {
              __src = (void *)*piVar6;
              *(undefined4 *)(param_2 + 0x20) = 0;
              __dest = *(void **)(param_2 + 0x18);
              __n = *(size_t *)(param_2 + 0x1c);
              piVar6[2] = 1;
              memcpy(__dest,__src,__n);
              return *(int *)(param_2 + 0x1c);
            }
          }
          iVar2 = -0xc;
        }
        else {
          iVar2 = -5;
        }
      }
    }
  }
  return iVar2;
}
