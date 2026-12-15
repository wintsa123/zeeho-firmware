// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000fc82c、FUN_000fbf30、av_mallocz、av_log、av_malloc，使用字符串 "couldn\'t allocate FLACHeaderMarker "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fc9b4
// 地址：0xfc9b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000fc9b4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_5c = FUN_000fc82c(param_1 + 4,*(undefined4 *)(param_1 + 0x1c),param_2,0x10,param_1 + 0x24,
                          param_1 + 0x28);
  if (local_5c == 0) {
    local_4c = 8;
    local_50 = 0;
    local_58 = 0;
  }
  else {
    local_58 = local_5c + 0x10;
    local_4c = 0x88;
    local_50 = 0x80;
  }
  local_54 = 0;
  iVar1 = FUN_000fbf30(*(undefined4 *)(param_1 + 4),&local_5c,&local_48,0x7f);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      piVar6 = (int *)(param_1 + 8);
      iVar2 = 0;
    }
    else {
      do {
        iVar5 = iVar1;
        iVar1 = *(int *)(iVar5 + 0x38);
        iVar2 = iVar2 + 1;
      } while (iVar1 != 0);
      piVar6 = (int *)(iVar5 + 0x38);
    }
    puVar3 = (undefined4 *)av_mallocz(0x40);
    *piVar6 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"couldn\'t allocate FLACHeaderMarker\n");
      iVar2 = -0xc;
    }
    else {
      puVar3[4] = local_48;
      puVar3[5] = uStack_44;
      puVar3[6] = uStack_40;
      puVar3[7] = uStack_3c;
      puVar3[8] = local_38;
      puVar3[9] = uStack_34;
      puVar3[10] = uStack_30;
      puVar3[0xb] = uStack_2c;
      puVar3[0xc] = local_28;
      puVar3[0xd] = uStack_24;
      *puVar3 = param_2;
      uVar4 = av_malloc(0xc);
      iVar1 = *piVar6;
      puVar3[1] = uVar4;
      iVar2 = iVar2 + 1;
      puVar3 = *(undefined4 **)(iVar1 + 4);
      *puVar3 = 100000;
      puVar3[1] = 100000;
      puVar3[2] = 100000;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return iVar2;
}
