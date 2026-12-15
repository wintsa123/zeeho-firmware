// 功能：实现 avpriv_open：初始化、分配或创建对象并建立所需关联；调用 open64、fcntl64、av_log，使用字符串 "Failed to set close on exec "，根据条件分支处理，返回处理结果。
// 名称：avpriv_open
// 地址：0x201a4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int avpriv_open(char *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((param_2 & 0x40) != 0) {
    uVar3 = param_3;
  }
  iVar1 = open64(param_1,param_2,uVar3);
  if ((iVar1 != -1) && (iVar2 = fcntl64(iVar1,2,1), iVar2 == -1)) {
    av_log(0,0x30,"Failed to set close on exec\n");
  }
  return iVar1;
}
