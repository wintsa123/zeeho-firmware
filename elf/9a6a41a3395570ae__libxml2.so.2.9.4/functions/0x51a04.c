// 功能：实现 xmlParserInputBufferPush：设置、写入或发送数据；调用 xmlBufAdd、xmlBufCreate、xmlBufUse、xmlCharEncInput、__xmlIOErr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputBufferPush
// 地址：0x51a04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParserInputBufferPush(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;

  if (param_2 < 0) {
    return 0;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      iVar3 = xmlBufAdd(*(undefined4 *)(param_1 + 0x10),param_3,param_2,0,param_4);
      if (iVar3 == 0) {
        return param_2;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) {
        iVar1 = xmlBufCreate();
        *(int *)(param_1 + 0x14) = iVar1;
        iVar3 = extraout_r3;
      }
      iVar3 = xmlBufAdd(iVar1,param_3,param_2,iVar3,param_4);
      if (iVar3 == 0) {
        iVar3 = xmlBufUse(*(undefined4 *)(param_1 + 0x14));
        iVar1 = xmlCharEncInput(param_1,1);
        if (iVar1 < 0) {
          __xmlIOErr(8,0x608,0);
          *(undefined4 *)(param_1 + 0x1c) = 0x608;
          return -1;
        }
        iVar2 = xmlBufUse(*(undefined4 *)(param_1 + 0x14));
        *(int *)(param_1 + 0x20) = (*(int *)(param_1 + 0x20) + iVar3) - iVar2;
        return iVar1;
      }
    }
  }
  return -1;
}
