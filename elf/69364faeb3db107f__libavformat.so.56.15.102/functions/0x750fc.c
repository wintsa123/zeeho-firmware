// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ad060、av_realloc、memset、av_malloc、avformat_new_stream，使用字符串 "New streams are not supposed to be added in b…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000750fc
// 地址：0x750fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000750fc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *__s;

  piVar4 = *(int **)(param_1 + 0xc);
  iVar5 = piVar4[1];
  if (piVar4[6] == 0) {
    iVar3 = iVar5 * 400;
    if (((iVar5 + 1U == 0 || (iVar5 + 1U | 400) < 0x10000) ||
        (iVar1 = FUN_000ad060(iVar3 + 400), iVar1 == 400)) &&
       (iVar1 = av_realloc(*piVar4,iVar3 + 400), iVar1 != 0)) {
      __s = (void *)(iVar1 + iVar3);
      *piVar4 = iVar1;
      memset(__s,0,400);
      *(undefined4 *)((int)__s + 4) = 0xff1b;
      *(undefined4 *)((int)__s + 0x1c) = param_2;
      iVar2 = av_malloc(0xff3b);
      *(int *)(iVar1 + iVar3) = iVar2;
      *(undefined8 *)((int)__s + 0x28) = 0xff;
      *(undefined4 *)((int)__s + 0x58) = 0xffffffff;
      if (iVar2 != 0) {
        iVar3 = avformat_new_stream(param_1,0);
        if (iVar3 == 0) {
          av_freep(__s);
          return -0xc;
        }
        *(int *)(iVar3 + 4) = iVar5;
        avpriv_set_pts_info(iVar3,0x40,1,1000000);
        piVar4[1] = piVar4[1] + 1;
        return iVar5;
      }
    }
    iVar5 = -0xc;
  }
  else {
    iVar5 = -0x21475542;
    av_log(param_1,0x10,
           "New streams are not supposed to be added in between Ogg context save/restore operations.\n"
          );
  }
  return iVar5;
}
