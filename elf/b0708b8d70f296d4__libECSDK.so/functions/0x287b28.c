// 功能：string：查找指定内容。
// 名称：find
// 地址：0x287b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find(char const*, unsigned int, unsigned int) const */

uint __thiscall std::string::find(string *this,char *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)this;
  uVar5 = *(uint *)(iVar6 + -0xc);
  uVar4 = param_2;
  if (uVar5 < param_2) {
    uVar4 = 0xffffffff;
  }
  if (param_3 != 0) {
    if (param_2 < uVar5) {
      pvVar2 = (void *)(iVar6 + param_2);
      bVar1 = *param_1;
      if (param_3 <= uVar5 - param_2) {
        __n = (1 - param_3) + (uVar5 - param_2);
        if (__n != 0) {
          while (pvVar2 = memchr(pvVar2,(uint)bVar1,__n), pvVar2 != (void *)0x0) {
            iVar3 = memcmp(pvVar2,param_1,param_3);
            if (iVar3 == 0) {
              return (int)pvVar2 - iVar6;
            }
            pvVar2 = (void *)((int)pvVar2 + 1);
            uVar4 = (uVar5 + iVar6) - (int)pvVar2;
            if ((uVar4 < param_3) || (__n = (1 - param_3) + uVar4, __n == 0)) break;
          }
        }
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
