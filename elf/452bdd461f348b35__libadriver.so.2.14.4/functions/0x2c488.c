// 功能：VolumeMapper：读取 VolumeWithoutDefaultVal。
// 名称：getVolumeWithoutDefaultVal
// 地址：0x2c488
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::getVolumeWithoutDefaultVal(char const*, unsigned char*) */

undefined4 __thiscall
VolumeMapper::getVolumeWithoutDefaultVal(VolumeMapper *this,char *param_1,uchar *param_2)

{
  int iVar1;
  VolumeMapper *pVVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 0x10);
  pthread_mutex_lock(__mutex);
  if (param_1 != (char *)0x0) {
    for (pVVar2 = *(VolumeMapper **)(this + 4); pVVar2 != this + 4;
        pVVar2 = *(VolumeMapper **)pVVar2) {
      puVar3 = *(undefined4 **)(pVVar2 + 8);
      iVar1 = strcmp(param_1,(char *)*puVar3);
      if (iVar1 == 0) {
        *param_2 = (uchar)puVar3[2];
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}
