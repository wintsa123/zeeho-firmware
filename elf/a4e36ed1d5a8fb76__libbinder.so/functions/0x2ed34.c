// 功能：实现 print：输出日志或调试信息；调用 android::BufferedTextOutput::print、Mutex::lock、getBuffer、Mutex::Autolock::~Autolock、stringForIndent，操作全局量 LAB_0002ed5e、LAB_0002ed86，根据条件分支处理，包含循环遍历。
// 名称：print
// 地址：0x2ed34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::print(char const*, unsigned int) */

int __thiscall
android::BufferedTextOutput::print(BufferedTextOutput *this,char *param_1,uint param_2)

{
  char cVar1;
  BufferState *this_00;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  Mutex *local_34;
  char *local_30;
  int local_2c;

  local_34 = (Mutex *)(this + 0x10);
  Mutex::lock(local_34);
  this_00 = (BufferState *)getBuffer();
  pcVar8 = param_1 + param_2;
LAB_0002ed5e:
  if (param_1 < pcVar8) {
    pcVar2 = param_1;
    do {
      pcVar6 = pcVar2 + 1;
      if (*pcVar2 == '\n') goto LAB_0002ed86;
      pcVar2 = pcVar6;
    } while (pcVar8 != pcVar6);
    goto LAB_0002ed74;
  }
  iVar4 = 0;
LAB_0002edaa:
  Mutex::Autolock::~Autolock((Autolock *)&local_34);
  return iVar4;
  while (pcVar2 = pcVar6 + 1, *pcVar6 == '\n') {
LAB_0002ed86:
    pcVar6 = pcVar2;
    if (pcVar8 <= pcVar6) break;
  }
LAB_0002ed74:
  if (this_00[0x18] != (BufferState)0x0) {
    if (*(int *)(this_00 + 0x1c) < 1) {
      if ((pcVar6[-1] == '\n') && (*(int *)(this_00 + 0x20) == 0)) {
        pcVar2 = pcVar6;
        pcVar6 = pcVar6 + 1;
        while (pcVar2 < pcVar8) {
          pcVar7 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar7;
          if (cVar1 == '\n') {
            pcVar6 = pcVar7;
          }
        }
        local_2c = (int)pcVar6 - (int)param_1;
        local_30 = param_1;
        (**(code **)(*(int *)this + 0x18))(this,&local_30,1);
        goto LAB_0002ee50;
      }
    }
    else {
      pcVar2 = (char *)stringForIndent();
      sVar3 = strlen(pcVar2);
      iVar4 = BufferState::append(this_00,pcVar2,sVar3);
      if (iVar4 != 0) goto LAB_0002edaa;
    }
  }
  iVar4 = BufferState::append(this_00,param_1,(int)pcVar6 - (int)param_1);
  if (iVar4 != 0) goto LAB_0002edaa;
  cVar1 = pcVar6[-1];
  this_00[0x18] = (BufferState)(cVar1 == '\n');
  if ((cVar1 == '\n') && (*(int *)(this_00 + 0x20) == 0)) {
    local_30 = *(char **)(this_00 + 0xc);
    local_2c = *(int *)(this_00 + 0x10);
    (**(code **)(*(int *)this + 0x18))(this,&local_30,1);
    *(undefined4 *)(this_00 + 0x10) = 0;
    this_00[0x18] = (BufferState)0x1;
    if ((0x100 < *(uint *)(this_00 + 0x14)) &&
       (pvVar5 = realloc(*(void **)(this_00 + 0xc),0x100), pvVar5 != (void *)0x0)) {
      *(void **)(this_00 + 0xc) = pvVar5;
      *(undefined4 *)(this_00 + 0x14) = 0x100;
    }
  }
LAB_0002ee50:
  param_1 = pcVar6;
  goto LAB_0002ed5e;
}
