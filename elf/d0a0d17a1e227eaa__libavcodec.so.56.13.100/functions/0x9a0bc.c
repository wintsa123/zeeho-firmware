// 功能：实现 av_packet_split_side_data：中止执行流程或报告断言失败；调用 av_malloc、av_log、abort、av_mallocz、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0009a1e4，根据条件分支处理。
// 名称：av_packet_split_side_data
// 地址：0x9a0bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_split_side_data(int param_1)

{
  undefined4 uVar1;
  void *__dest;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;

  if (*(int *)(param_1 + 0x2c) != 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (0xc < iVar4) {
    iVar5 = *(int *)(param_1 + 0x18);
    uVar10 = *(undefined8 *)(iVar5 + iVar4 + -8);
    uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar9 = (uint)uVar10;
    if ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18)
        == 0x8c4d9d10 &&
        (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
        == 0x8e25e9fe) {
      puVar2 = (uint *)(iVar5 + iVar4 + -0xd);
      uVar7 = *(uint *)(iVar5 + iVar4 + -0xd);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      if (-1 < (int)uVar7) {
        iVar4 = 1;
        do {
          if ((uint)((int)puVar2 - iVar5) < uVar7) {
            return 0;
          }
          if ((char)puVar2[1] < '\0') {
            if (0xaaaaaa9 < iVar4) {
              *(undefined4 *)(param_1 + 0x28) = 0;
              return 0xfffffff4;
            }
            iVar4 = av_malloc(iVar4 * 0xc);
            *(int *)(param_1 + 0x28) = iVar4;
            if (iVar4 == 0) {
              return 0xfffffff4;
            }
            iVar5 = *(int *)(param_1 + 0x18);
            iVar4 = *(int *)(param_1 + 0x1c) + -0xd;
            puVar2 = (uint *)(iVar5 + iVar4);
            uVar7 = *(uint *)(iVar5 + iVar4);
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
            if ((int)uVar7 < 0) goto LAB_0009a1e4;
            iVar4 = 0;
            goto LAB_0009a1a0;
          }
          iVar4 = iVar4 + 1;
          puVar2 = (uint *)((int)puVar2 + (-5 - uVar7));
          uVar7 = *puVar2;
          uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
        } while (-1 < (int)uVar7);
      }
    }
  }
  return 0;
LAB_0009a1a0:
  if ((uint)((int)puVar2 - iVar5) < uVar7) {
LAB_0009a1e4:
    av_log(0,0,"Assertion %s failed at %s:%d\n","size<=0x7fffffff && p - pkt->data >= size",
           "libavcodec/avpacket.c",0x194);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar8 = *(int *)(param_1 + 0x28);
  uVar1 = av_mallocz(uVar7 + 0x20);
  iVar6 = iVar4 * 0xc;
  iVar5 = *(int *)(param_1 + 0x28);
  iVar3 = iVar5 + iVar6;
  *(undefined4 *)(iVar8 + iVar6) = uVar1;
  __dest = *(void **)(iVar5 + iVar6);
  *(uint *)(iVar3 + 4) = uVar7;
  *(uint *)(iVar3 + 8) = (byte)puVar2[1] & 0x7f;
  if (__dest == (void *)0x0) {
    return 0xfffffff4;
  }
  memcpy(__dest,(void *)((int)puVar2 - uVar7),uVar7);
  iVar5 = *(int *)(param_1 + 0x1c) - uVar7;
  *(int *)(param_1 + 0x1c) = iVar5 + -5;
  if ((char)puVar2[1] < '\0') {
    *(int *)(param_1 + 0x1c) = iVar5 + -0xd;
    *(int *)(param_1 + 0x2c) = iVar4 + 1;
    return 1;
  }
  iVar4 = iVar4 + 1;
  puVar2 = (uint *)((int)puVar2 + (-5 - uVar7));
  uVar7 = *puVar2;
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  if ((int)uVar7 < 0) goto LAB_0009a1e4;
  iVar5 = *(int *)(param_1 + 0x18);
  goto LAB_0009a1a0;
}
