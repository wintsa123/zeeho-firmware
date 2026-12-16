// 功能：OTAManager：读取 File。
// 名称：readFile
// 地址：0x137078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::readFile(char const*, CarbitECSDK::ABuffer&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::readFile(OTAManager *this,char *param_1,ABuffer *param_2)

{
  FILE *__stream;
  uint __size;
  undefined4 uVar1;
  size_t sVar2;

  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]readFile: failed to open %s",param_1);
    uVar1 = 0xfffffffd;
  }
  else {
    fseek(__stream,0,2);
    __size = ftell(__stream);
    fseek(__stream,0,0);
    if ((int)__size < 0x200001) {
      if (0 < (int)__size) {
        ABuffer::resize(param_2,__size);
        if ((*(void **)(param_2 + 8) != (void *)0x0) &&
           (sVar2 = fread(*(void **)(param_2 + 8),__size,1,__stream), sVar2 != 0)) {
          *(uint *)param_2 = __size;
        }
      }
      fclose(__stream);
      uVar1 = 0;
    }
    else {
      fclose(__stream);
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}
