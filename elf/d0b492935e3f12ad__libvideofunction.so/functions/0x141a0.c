// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ZepRender::init、hwmem_init、PE_ES_Init，操作全局量 DAT_00027190，根据条件分支处理，返回处理结果。
// 名称：init
// 地址：0x141a0
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::init() */

void ZepRender::init(void)

{
  if (DAT_00027190 == 0) {
    hwmem_init();
    PE_ES_Init();
    DAT_00027190 = 1;
    return;
  }
  return;
}
