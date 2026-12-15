// 功能：实现 __nss_services_lookup2：查询、读取或获取所需数据；调用 __nss_database_lookup2、__nss_lookup，使用字符串 "services"，并访问全局量 DAT_41e63fb8，根据条件分支处理。
// 名称：__nss_services_lookup2
// 地址：0x41e1e9a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__nss_services_lookup2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_41e63fb8 == 0) &&
     (iVar2 = __nss_database_lookup2("services",0,0,&DAT_41e63fb8), iVar2 < 0)) {
    return 0xffffffff;
  }
  *param_1 = DAT_41e63fb8;
  uVar1 = __nss_lookup(param_1,param_2,param_3,param_4);
  return uVar1;
}
