// 功能：构造 LogService 对象。
// 名称：LogService
// 地址：0x1bbcc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ba70) */
/* WARNING: Removing unreachable block (ram,0x0001ba5c) */
/* WARNING: Removing unreachable block (ram,0x0001ba66) */
/* WARNING: Removing unreachable block (ram,0x0001ba7e) */
/* splog::LogService::LogService() */

LogService * __thiscall splog::LogService::LogService(LogService *this)

{
  undefined4 local_1c;

  local_1c = 1;
  android::RefBase::RefBase((RefBase *)(this + 0x45c));
  BnLogService::BnLogService((BnLogService *)this);
  *(undefined4 *)this = 0x2ee28;
  *(undefined4 *)(this + 0x45c) = 0x2eeb8;
  *(undefined4 *)(this + 4) = 0x2ee58;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x58) = 7;
  *(undefined4 *)(this + 0x5c) = 7;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (LogService)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x38] = (LogService)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 1;
  *(undefined4 *)(this + 0xb0) = 1;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  *(undefined4 *)(this + 0x44c) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 1;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0x454) = 0xffffffff;
  this[0x458] = (LogService)0x0;
  *(undefined4 *)(this + 0x450) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  memset(this + 0x148,0,0x80);
  memset(this + 0x1c8,0,0x80);
  memset(this + 0x248,0,0x80);
  memset(this + 0x2c8,0,0x80);
  memset(this + 0x348,0,0x80);
  memset(this + 200,0,0x80);
  memset(this + 0x3c8,0,0x80);
  sem_init((sem_t *)(this + 0x70),0,0);
  sem_init((sem_t *)(this + 0x80),0,0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x6c) = 0;
  local_1c = CONCAT13(local_1c._3_1_,0x10000);
  local_1c = CONCAT22(local_1c._2_2_,0x101);
  serviceStart(this,(bool *)&local_1c);
  return this;
}
