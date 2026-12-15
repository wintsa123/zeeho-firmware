// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、ffurl_seek、av_strerror、av_log，使用字符串 "Impossible to seek in file: %s "，并访问全局量 LAB_00097628，根据条件分支处理。
// 名称：FUN_0009753c
// 地址：0x9753c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0009753c(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar6 = *(int *)(param_1 + 8);
  if (param_5 == 0x10000) {
    return CONCAT44((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc)) -
                    (uint)(*(uint *)(iVar6 + 0x10) < *(uint *)(iVar6 + 8)),
                    *(uint *)(iVar6 + 0x10) - *(uint *)(iVar6 + 8));
  }
  if (param_5 == 1) {
    uVar4 = param_3 - 1;
    uVar1 = *(uint *)(iVar6 + 8);
    iVar2 = *(int *)(iVar6 + 0xc);
    iVar5 = param_4 + -1 + (uint)(param_3 != 0);
  }
  else if (param_5 == 2) {
    uVar1 = *(uint *)(iVar6 + 8);
    iVar2 = *(int *)(iVar6 + 0xc);
    uVar4 = *(uint *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0x18);
    iVar5 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x1c) +
            (uint)CARRY4(*(uint *)(iVar6 + 0x10),*(uint *)(iVar6 + 0x18));
  }
  else if (param_5 == 0) {
    uVar1 = *(uint *)(iVar6 + 8);
    iVar2 = *(int *)(iVar6 + 0xc);
    uVar4 = uVar1 + param_3;
    iVar5 = iVar2 + param_4 + (uint)CARRY4(uVar1,param_3);
  }
  else {
    uVar1 = *(uint *)(iVar6 + 8);
    iVar2 = *(int *)(iVar6 + 0xc);
    uVar4 = 0xffffffff;
    iVar5 = -1;
  }
  if ((int)((iVar5 - iVar2) - (uint)(uVar4 < uVar1)) < 0 ==
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)(uVar4 < uVar1)))) {
    *(uint *)(iVar6 + 0x18) = uVar4;
    *(int *)(iVar6 + 0x1c) = iVar5;
    uVar8 = 0;
    lVar7 = ffurl_seek(*(undefined4 *)(iVar6 + 4));
    uVar3 = (undefined4)((ulonglong)lVar7 >> 0x20);
    iVar2 = (int)lVar7;
    uVar1 = *(uint *)(iVar6 + 0x18);
    iVar5 = *(int *)(iVar6 + 0x1c);
    if (lVar7 != *(longlong *)(iVar6 + 0x18)) {
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_44 = uStack_54;
      uStack_3c = uStack_54;
      uStack_34 = uStack_54;
      uStack_2c = uStack_54;
      uStack_24 = uStack_54;
      uStack_1c = uStack_54;
      if (-1 < lVar7) {
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        av_strerror(0xdeb8aabe,&local_58,0x40,uVar3,uVar8);
        av_log(param_1,0x10,"Impossible to seek in file: %s\n",&local_58);
        return 0xffffffffdeb8aabe;
      }
      local_48 = 0;
      local_58 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      av_strerror(iVar2,&local_58,0x40,uVar3,uVar8);
      av_log(param_1,0x10,"Impossible to seek in file: %s\n",&local_58);
      if (iVar2 < 0) {
        iVar6 = iVar2 >> 0x1f;
        goto LAB_00097628;
      }
      uVar1 = *(uint *)(iVar6 + 0x18);
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
    iVar2 = uVar1 - *(uint *)(iVar6 + 8);
    iVar6 = (iVar5 - *(int *)(iVar6 + 0xc)) - (uint)(uVar1 < *(uint *)(iVar6 + 8));
  }
  else {
    iVar2 = -0x16;
    iVar6 = -1;
  }
LAB_00097628:
  return CONCAT44(iVar6,iVar2);
}
