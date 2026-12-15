// 功能：实现 InternalFastHexToBuffer：处理相关业务逻辑；调用 google::protobuf::InternalFastHexToBuffer，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。
// 名称：InternalFastHexToBuffer
// 地址：0x5d7d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::InternalFastHexToBuffer(unsigned long long, char*, int) */

char * __thiscall
google::protobuf::InternalFastHexToBuffer
          (protobuf *this,ulonglong param_1,char *param_2,int param_3)

{
  uint in_r1;
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = (int)(param_1 >> 0x20);
  pcVar2 = (char *)param_1;
  pcVar2[iVar3] = '\0';
  pcVar4 = pcVar2 + iVar3;
  if (iVar3 != 0 && -1 < (longlong)param_1) {
    do {
      uVar1 = (uint)this & 0xf;
      this = (protobuf *)((uint)this >> 4 | in_r1 << 0x1c);
      in_r1 = in_r1 >> 4;
      pcVar4 = pcVar4 + -1;
      *pcVar4 = "0123456789abcdef"[uVar1];
    } while (pcVar2 != pcVar4);
  }
  return pcVar2;
}
