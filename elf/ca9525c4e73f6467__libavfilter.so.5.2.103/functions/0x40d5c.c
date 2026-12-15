// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、av_frame_clone、av_frame_make_writable、av_frame_free，操作全局量 LAB_00040df2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040d5c
// 地址：0x40d5c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00040d5c(int param_1,uint param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_2c [2];

  iVar3 = param_2 * 0x138 + param_1;
  local_2c[0] = *(int *)(iVar3 + 0x14c);
  if ((local_2c[0] != 0) && (param_4 != 0)) {
    uVar5 = 0xffffffff;
    iVar6 = 0x7fffffff;
    if (*(char *)(iVar3 + 0x168) != '\0') {
      uVar5 = *(uint *)(iVar3 + 0x160);
      iVar6 = *(int *)(iVar3 + 0x164);
    }
    if (*(uint *)(param_1 + 8) == 0) {
LAB_00040df2:
      *(undefined4 *)(param_2 * 0x138 + param_1 + 0x14c) = 0;
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
    else {
      uVar4 = 0;
      puVar2 = (uint *)(param_1 + 0x160);
      uVar1 = param_2;
      if (param_2 == 0) goto joined_r0x00040dde;
      while ((uVar1 = uVar4, puVar2[3] == 0 ||
             (((char)puVar2[2] != '\0' &&
              (uVar4 = puVar2[1],
              (int)((uVar4 - iVar6) - (uint)(*puVar2 < uVar5)) < 0 ==
              (SBORROW4(uVar4,iVar6) != SBORROW4(uVar4 - iVar6,(uint)(*puVar2 < uVar5)))))))) {
joined_r0x00040dde:
        do {
          uVar4 = uVar1 + 1;
          if (*(uint *)(param_1 + 8) <= uVar4) goto LAB_00040df2;
          puVar2 = puVar2 + 0x4e;
          uVar1 = param_2;
        } while (param_2 == uVar4);
      }
      local_2c[0] = av_frame_clone();
      if (local_2c[0] == 0) {
        return -0xc;
      }
      iVar3 = av_frame_make_writable();
      if (iVar3 < 0) {
        av_frame_free(local_2c);
        return iVar3;
      }
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
  }
  *param_3 = local_2c[0];
  return 0;
}
