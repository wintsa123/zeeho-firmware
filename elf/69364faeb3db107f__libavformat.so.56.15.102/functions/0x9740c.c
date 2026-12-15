// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av_log、av_strstart、ffurl_open、ffurl_seek，使用字符串 "end before start "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009740c
// 地址：0x9740c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009740c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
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

  iVar4 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar4 + 0x14);
  iVar3 = *(int *)(iVar4 + 0xc);
  bVar5 = *(uint *)(iVar4 + 8) < *(uint *)(iVar4 + 0x10);
  local_64 = param_2;
  if ((int)((iVar3 - iVar2) - (uint)bVar5) < 0 ==
      (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar5))) {
    iVar2 = -0x16;
    av_log(param_1,0x10,"end before start\n");
  }
  else {
    av_strstart(param_2,"subfile:",&local_64);
    iVar2 = ffurl_open(iVar4 + 4,local_64,param_3,param_1 + 0x20,param_4);
    if (-1 < iVar2) {
      iVar3 = *(int *)(param_1 + 8);
      uVar1 = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0xc);
      lVar6 = ffurl_seek(uVar1,0,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0);
      iVar2 = (int)lVar6;
      if (lVar6 == *(longlong *)(iVar3 + 0x18)) {
        return 0;
      }
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_4c = uStack_5c;
      uStack_44 = uStack_5c;
      uStack_3c = uStack_5c;
      uStack_34 = uStack_5c;
      uStack_2c = uStack_5c;
      uStack_24 = uStack_5c;
      if (lVar6 < 0) {
        local_50 = 0;
        local_60 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        av_strerror(iVar2,&local_60,0x40);
        av_log(param_1,0x10,"Impossible to seek in file: %s\n",&local_60);
        if (-1 < iVar2) {
          return 0;
        }
      }
      else {
        local_60 = 0;
        iVar2 = -0x21475542;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        av_strerror(0xdeb8aabe,&local_60,0x40);
        av_log(param_1,0x10,"Impossible to seek in file: %s\n",&local_60);
      }
      ffurl_close(*(undefined4 *)(iVar4 + 4));
    }
  }
  return iVar2;
}
