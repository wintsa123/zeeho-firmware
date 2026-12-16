// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046080、av_opt_set、strstr、av_dict_set，使用字符串 "icy_metadata_packet"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046278
// 地址：0x46278
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00046278(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *__haystack;
  int iVar3;
  int iVar4;
  char *__haystack_00;
  int iVar5;
  byte local_101d;
  char local_101c [17];
  char acStack_100b [4071];

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0x1740) - *(int *)(iVar4 + 0x173c);
  if (iVar3 < 0) {
    iVar3 = -0x41444e49;
  }
  else {
    if (iVar3 == 0) {
      do {
        iVar3 = FUN_00046080(param_1,&local_101d,1);
        if (iVar3 < 0) {
          return iVar3;
        }
      } while (iVar3 == 0);
      if (local_101d != 0) {
        iVar5 = (uint)local_101d * 0x10;
        __haystack_00 = local_101c;
        iVar3 = 0;
        do {
          iVar1 = FUN_00046080(param_1,__haystack_00 + iVar3,iVar5 - iVar3);
          iVar3 = iVar3 + iVar1;
          if (iVar1 < 0) {
            return iVar1;
          }
        } while (iVar3 < iVar5);
        local_101c[iVar5 + 1] = '\0';
        iVar3 = av_opt_set(iVar4,"icy_metadata_packet",__haystack_00,0);
        if (iVar3 < 0) {
          return iVar3;
        }
        while ((local_101c[0] != '\0' &&
               (__haystack = strstr(__haystack_00,"=\'"), __haystack != (char *)0x0))) {
          pcVar2 = strstr(__haystack,"\';");
          if (pcVar2 == (char *)0x0) break;
          *__haystack = '\0';
          *pcVar2 = '\0';
          av_dict_set(iVar4 + 0x174c,__haystack_00,__haystack + 2,0);
          local_101c[0] = pcVar2[2];
          __haystack_00 = pcVar2 + 2;
        }
      }
      iVar3 = *(int *)(iVar4 + 0x1740);
      *(undefined4 *)(iVar4 + 0x173c) = 0;
    }
    if (param_2 <= iVar3) {
      iVar3 = param_2;
    }
  }
  return iVar3;
}
