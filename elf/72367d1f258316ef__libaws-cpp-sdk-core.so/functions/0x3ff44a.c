// 功能：InputStream C 回调 s_Seek：清除线程错误，转调 InputStoStream::SeekImpl，失败时通过错误桥接回调上报并返回 -1。
// 名称：s_Seek
// 地址：0x3ff44a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_Seek(aws_input_stream*, long long, aws_stream_seek_basis) */

undefined4
Aws::Crt::Io::InputStream::s_Seek
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = (int *)*param_1;
  aws_reset_error();
  pcVar2 = *(code **)(*piVar3 + 0x18);
  iVar1 = (*pcVar2)(piVar3,pcVar2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = aws_last_error();
    if (iVar1 == 0) {
      FUN_003ff308(0x496);
    }
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
