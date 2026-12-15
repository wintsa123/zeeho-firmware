// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_stereo3d_alloc、av_realloc_array、av_freep，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ed80
// 地址：0x4ed80
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_14;

  local_14 = (undefined4 *)av_stereo3d_alloc();
  if (local_14 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = av_realloc_array(*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc) + 1,0xc);
    if (iVar1 == 0) {
      av_freep(&local_14);
      uVar2 = 0xfffffff4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xbc) + 1;
      *(int *)(param_1 + 0xbc) = iVar3;
      *(int *)(param_1 + 0xb8) = iVar1;
      iVar4 = iVar3 * 0xc + -0xc;
      iVar3 = iVar1 + iVar4;
      *(undefined4 *)(iVar3 + 8) = 6;
      *(undefined4 **)(iVar1 + iVar4) = local_14;
      *(undefined4 *)(iVar3 + 4) = 8;
      switch(param_2) {
      case 0:
        uVar2 = 0;
        *local_14 = 0;
        break;
      case 2:
        local_14[1] = local_14[1] | 1;
      case 3:
        *local_14 = 2;
        return 0;
      case 4:
        local_14[1] = local_14[1] | 1;
      case 5:
        *local_14 = 4;
        return 0;
      case 6:
        local_14[1] = local_14[1] | 1;
      case 7:
        *local_14 = 6;
        return 0;
      case 8:
        local_14[1] = local_14[1] | 1;
      case 9:
        *local_14 = 7;
        return 0;
      default:
        uVar2 = 0;
        break;
      case 0xb:
        local_14[1] = local_14[1] | 1;
      case 1:
        *local_14 = 1;
        return 0;
      case 0xe:
        local_14[1] = local_14[1] | 1;
      case 0xd:
        uVar2 = 0;
        *local_14 = 3;
      }
    }
  }
  return uVar2;
}
