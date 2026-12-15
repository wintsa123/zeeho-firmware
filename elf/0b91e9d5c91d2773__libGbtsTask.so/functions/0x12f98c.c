// 功能：实现 getfespeech：处理相关业务逻辑；调用 convertfs、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getfespeech
// 地址：0x12f98c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void getfespeech(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    do {
      iVar2 = pitchblen - poffset;
      if (param_2 <= pitchblen - poffset) {
        iVar2 = param_2;
      }
      convertfs(pitchbufstart + poffset * 4,param_1,iVar2);
      poffset = poffset + iVar2;
      if (poffset == pitchblen) {
        poffset = 0;
      }
      param_2 = param_2 - iVar2;
      param_1 = param_1 + iVar2 * 2;
    } while (param_2 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
