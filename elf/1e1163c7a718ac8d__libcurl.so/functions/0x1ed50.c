// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、curl_strnequal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ed50
// 地址：0x1ed50
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0001ed50(undefined4 param_1,uint param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;

  sVar2 = strlen(param_3);
  if (param_2 <= sVar2) {
    iVar3 = curl_strnequal(param_1,param_3 + (sVar2 - param_2),param_2);
    if (iVar3 != 0) {
      if (sVar2 == param_2) {
        bVar1 = true;
      }
      else {
        bVar1 = (param_3 + (sVar2 - param_2))[-1] == '.';
      }
      return bVar1;
    }
  }
  return false;
}
