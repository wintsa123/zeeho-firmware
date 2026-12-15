// 功能：实现 string2stat：处理相关业务逻辑；调用 CarbitECSDK::RVMirror::string2stat、sscanf、ecLog，使用字符串 "[%u][%u,%u][%u,%u]\r\r"，根据条件分支处理，读写参数对象字段。
// 名称：string2stat
// 地址：0xf7e00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::string2stat(std::__cxx11::string const&, CarbitECSDK::RVMirror::RvStat&)
    */

undefined4 __thiscall
CarbitECSDK::RVMirror::string2stat(RVMirror *this,string *param_1,RvStat *param_2)

{
  int iVar1;

  iVar1 = sscanf(*(char **)param_1,"[%u][%u,%u][%u,%u]\r\r",(uint *)param_2,(uint *)(param_2 + 4),
                 (uint *)(param_2 + 8),(uint *)(param_2 + 0xc),(uint *)(param_2 + 0x10));
  if ((iVar1 == 5) ||
     (iVar1 = sscanf(*(char **)param_1,"%*[^[][%u][%u,%u][%u,%u]\r\r",param_2,param_2 + 4,
                     param_2 + 8,param_2 + 0xc,param_2 + 0x10), iVar1 == 5)) {
    return 0;
  }
  ecLog(1,4,"ERROR","[RVMirror]string2stat: failed to parse stat, %s",*(undefined4 *)param_1);
  return 0xfffffffd;
}
