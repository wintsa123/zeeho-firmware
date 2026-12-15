// 功能：实现 entry：初始化全局对象并登记析构回调；调用 android::VectorImpl::VectorImpl、__aeabi_atexit、android::BufferedTextOutput::BufferedTextOutput、pthread_mutex_init，操作全局量 PTR__Vector_00045150、DAT_00048760。
// 名称：entry
// 地址：0x28a60
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1)

{
  android::VectorImpl::VectorImpl((VectorImpl *)android::gTextBuffers,4,7);
  android::gTextBuffers._0_4_ = &PTR__Vector_00045150;
  __aeabi_atexit(android::gTextBuffers,android::Vector<int>::~Vector,&DAT_00048760,
                 android::Vector<int>::~Vector,param_1,android::Vector<int>::~Vector);
  android::BufferedTextOutput::BufferedTextOutput((BufferedTextOutput *)&DAT_000487d4,1);
  DAT_000487d4 = &PTR__LogTextOutput_00045178;
  __aeabi_atexit(&DAT_000487d4,android::LogTextOutput::~LogTextOutput,&DAT_00048760,
                 android::LogTextOutput::~LogTextOutput,param_1,
                 android::LogTextOutput::~LogTextOutput);
  android::BufferedTextOutput::BufferedTextOutput((BufferedTextOutput *)&DAT_00048830,1);
  DAT_0004885c = 1;
  DAT_00048830 = &PTR__FdTextOutput_0004519c;
  __aeabi_atexit(&DAT_00048830,android::FdTextOutput::~FdTextOutput,&DAT_00048760);
  android::BufferedTextOutput::BufferedTextOutput((BufferedTextOutput *)&DAT_00048800,1);
  DAT_00048800 = &PTR__FdTextOutput_0004519c;
  DAT_0004882c = 2;
  __aeabi_atexit(&DAT_00048800,android::FdTextOutput::~FdTextOutput,&DAT_00048760);
  pthread_mutex_init((pthread_mutex_t *)android::gProcessMutex,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(android::gProcessMutex,android::Mutex::~Mutex,&DAT_00048760);
  android::gProcess = 0;
  __aeabi_atexit(&android::gProcess,android::sp<android::ProcessState>::~sp,&DAT_00048760,
                 android::sp<android::ProcessState>::~sp,param_1,
                 android::sp<android::ProcessState>::~sp);
  __aeabi_atexit(&DAT_000487d0,android::LibBinderIPCtStatics::~LibBinderIPCtStatics,&DAT_00048760,
                 android::LibBinderIPCtStatics::~LibBinderIPCtStatics,param_1,
                 android::LibBinderIPCtStatics::~LibBinderIPCtStatics);
  pthread_mutex_init((pthread_mutex_t *)android::gDefaultServiceManagerLock,
                     (pthread_mutexattr_t *)0x0);
  __aeabi_atexit(android::gDefaultServiceManagerLock,android::Mutex::~Mutex,&DAT_00048760);
  android::gDefaultServiceManager = 0;
  __aeabi_atexit(&android::gDefaultServiceManager,android::sp<android::IServiceManager>::~sp,
                 &DAT_00048760);
  return;
}
