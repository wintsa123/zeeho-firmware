// 功能：实现 xmlRegisterDefaultOutputCallbacks：初始化、分配或创建对象并建立所需关联；调用 xmlRegisterOutputCallbacks，操作全局量 DAT_000d6f14、LAB_00047d7c_1，根据条件分支处理。
// 名称：xmlRegisterDefaultOutputCallbacks
// 地址：0x48278
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterDefaultOutputCallbacks(void)

{
  if (DAT_000d6f14 == 0) {
    xmlRegisterOutputCallbacks(0x47899,&LAB_00047d7c_1,0x47d41,0x47cc9);
    xmlRegisterOutputCallbacks(0x4797d,&LAB_00048fe4_1,0x48c17,&LAB_000490e8_1);
    DAT_000d6f14 = 1;
  }
  return;
}
