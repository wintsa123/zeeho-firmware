// 功能：实现 plf_mem_noncache_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、audioPrint、ioctl、mem、free，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00043430，根据条件分支处理。
// 名称：plf_mem_noncache_alloc
// 地址：0x27078
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_mem_noncache_alloc(unsigned int) */

undefined4 * plf_mem_noncache_alloc(uint param_1)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;

  __ptr = calloc(0xc,1);
  if (__ptr == (undefined4 *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_noncache_alloc",
               0x44,"alloc info structure failed\n");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = ioctl(DAT_00043430,0xc024430c);
    if (iVar2 == 0) {
      __ptr[1] = uVar1;
      __ptr[2] = param_1;
      *__ptr = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp",
                 "plf_mem_noncache_alloc",0x4e,"alloc mem(%d) failed\n",param_1);
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
  }
  return __ptr;
}
