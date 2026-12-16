// 功能：实现 SAR_ADC_hw_init：初始化、分配或创建对象并建立所需关联；调用 malloc、fopen64、free、fread、strstr，使用字符串 "/proc/sp_touch"，并访问全局量 LAB_00022970，根据条件分支处理。
// 名称：SAR_ADC_hw_init
// 地址：0x22938
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* SAR_ADC_hw_init() */

void SAR_ADC_hw_init(void)

{
  char *__haystack;
  FILE *__stream;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  __haystack = malloc(0x19);
  if (__haystack == (char *)0x0) goto LAB_00022970;
  __haystack[0] = '\0';
  __haystack[1] = '\0';
  __haystack[2] = '\0';
  __haystack[3] = '\0';
  *(undefined4 *)(__haystack + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(__haystack + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__haystack + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  __haystack[9] = '\0';
  __haystack[10] = '\0';
  __haystack[0xb] = '\0';
  __haystack[0xc] = '\0';
  *(undefined4 *)(__haystack + 0xd) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(__haystack + 0x11) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__haystack + 0x15) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __stream = fopen64("/proc/sp_touch","rb");
  if (__stream == (FILE *)0x0) {
    free(__haystack);
    goto LAB_00022970;
  }
  fread(__haystack,1,0x19,__stream);
  pcVar3 = strstr(__haystack,"-type");
  iVar1 = strncmp(pcVar3 + -1,"r-type",6);
  if (iVar1 == 0) {
    pcVar3 = "r touch \n";
LAB_00022a7a:
    __android_log_print(3,"SAR_adc",pcVar3);
  }
  else {
    iVar1 = strncmp(pcVar3 + -1,"c-type",6);
    if (iVar1 == 0) {
      pcVar3 = "c touch \n";
      goto LAB_00022a7a;
    }
  }
  free(__haystack);
  fclose(__stream);
LAB_00022970:
  iVar1 = getpagesize();
  uVar5 = iVar1 - 1U & 0x9c002f00;
  iVar2 = __aeabi_uidiv(uVar5 + 0x80,iVar1);
  DAT_000383d8 = iVar2 * iVar1 + iVar1;
  __android_log_print(3,"SAR_adc","++++information++++\n");
  __android_log_print(3,"SAR_adc","page_size %x\n",iVar1);
  __android_log_print(3,"SAR_adc","offset_in_page %x\n",uVar5);
  __android_log_print(3,"SAR_adc","mapped_size %x\n",DAT_000383d8);
  DAT_000383f4 = open64("/dev/mem",0x101002);
  if (DAT_000383f4 < 0) {
    iVar1 = 1;
    __android_log_print(6,"SAR_adc","Can not open /dev/mem !\n");
  }
  else {
    DAT_00038400 = mmap64((void *)0x0,DAT_000383d8,3,1,DAT_000383f4,
                          (ulonglong)(~(iVar1 - 1U) & 0x9c002f00));
    if (DAT_00038400 == (void *)0xffffffff) {
      __android_log_print(6,"SAR_adc","Mapping fail!\n");
      close(DAT_000383f4);
      iVar1 = -1;
    }
    else {
      __android_log_print(3,"SAR_adc","Memory mapped at address %p, mapped size = %d .\n",
                          DAT_00038400,DAT_000383d8);
      iVar1 = (int)DAT_00038400 + uVar5;
      iVar2 = 0;
      do {
        iVar4 = iVar2 + 1;
        __android_log_print(3,"SAR_adc","Read G94.%d = 0x%08x (%d)\n",iVar2,
                            *(undefined4 *)(iVar2 + iVar1),*(undefined4 *)(iVar2 + iVar1));
        iVar2 = iVar4;
      } while (iVar4 != 0x20);
    }
  }
  DAT_000383fc = iVar1;
  iVar1 = GL_TimerCreate("SAR ADC",&LAB_00022718_1,0,1,100,1,&DAT_00038410);
  if ((iVar1 != 0) || (DAT_00038410 == 0)) {
    __android_log_print(6,"SAR_adc","GL_TimerCreate failed\n");
  }
  DAT_00038404 = 0;
  DAT_00038408 = 0;
  DAT_0003840c = 0;
  DAT_000383d0 = 0;
  DAT_000383d4 = 0;
  DAT_00038414 = 0;
  DAT_000383cc = 1;
  return;
}
