// 功能：构造 strstream 对象。
// 名称：strstream
// 地址：0x41cae438
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstream::strstream(char*, int, std::_Ios_Openmode) */

strstream * __thiscall
std::strstream::strstream(strstream *this,int *param_1,char *param_2,int param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  iVar1 = param_1[2];
  iVar6 = param_1[3];
  iVar3 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar3) = iVar6;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar3 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar3;
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = param_1[6];
  iVar6 = param_1[7];
  iVar3 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar3) = iVar1;
  *(int *)(this + 8) = iVar6;
  iVar1 = param_1[8];
  iVar6 = param_1[9];
  iVar3 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  pcVar4 = (char *)(param_5 << 0x1f);
  *(int *)(this + iVar3) = iVar1;
  pcVar5 = pcVar4;
  if (-1 < (int)pcVar4) {
    pcVar5 = param_2;
  }
  *(int *)(this + 8) = iVar6;
  if (-1 >= (int)pcVar4) {
    sVar2 = strlen(param_2);
    pcVar5 = param_2 + sVar2;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 0xc),param_2,param_4,pcVar5);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
