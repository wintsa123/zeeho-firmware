// 功能：实现 xmlXPathVariableLookup：查询、读取或获取所需数据；调用 xmlXPathVariableLookupNS，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathVariableLookup
// 地址：0x6c0f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathVariableLookup(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    xmlXPathVariableLookupNS(param_1,param_2,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0006c102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60),param_2,0);
  return;
}
